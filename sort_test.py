
from random import sample

a: list[int] = [3,1,4,2,5,0,6] 


def sort(a: list[int], b: list[int]) -> list[int]:
  res= []
  i = 0
  j = 0  
  while i < len(a) and j < len(b):
    if a[i] < b[j]:
      res.append(a[i])
      i+=1
    else: 
      res.append(b[j])
      j+=1
  if j < len(b):
    res.extend(b[j:])
  if i < len(a):
    res.extend(a[i:])
  return res

def merge(n: list[int]) -> list[int]:
  if not len(n):
     return []
  if len(n)==1:
     return n
  m = (len(n))//2 
  a = merge(n[:m])
  b = merge(n[m:])
  return sort(a,b)


def swap(a,i,j):
  tmp = a[i]
  a[i] = a[j]
  a[j] = tmp

def quick(n: list[int], l, r)-> list[int] | None:  
  # base
  if r-l<=1:
    return # we don't care about return value because we are working on different parts of n
  x = pick_good_X(n,l,r) # sample(n[l:r], 1)[0] ## if the greater element is last and we pick it then infinit loop
  m = l
  while (l<r):
    if(a[l]<x):
      # mutate a
      swap(n,l,m)
      m += 1
    l+=1
  quick(n, 0, m) # work on different parts of the array each time
  quick(n, m, r)
  return n

# print(quick(a, 0, len(a)))

def pick_good_X(n: list[int], l: int, r: int) -> int:
  samples = sample(n[l:r], min(3,r-l))
  sorted_samples = merge(samples)  
  return sorted_samples[1]

# find the first ordered k elements
def order_statistics(n:list[int], k: int, l: int, r: int) -> list[int] | None:
  # base case
  if r-l <=1:
    return
  m = l
  i = l
  x = pick_good_X(n,l,r)
  while(i<r):
    if(n[i] < x):
      swap(n,i,m) # move the element behind m and advance m
      m+=1
    i+=1   
  if k < m:
    if m-l <= k:
      quick(n,l,m)# we have to sort all the k numbers we can't just use on segment
    else:
      order_statistics(n,k,l,m)
  else:
    if r-m <= k:
      quick(n,m,r)
    else:
      order_statistics(n,k,m, r)
  return n[0:k] # the first k elements should be sorted. 
  

print(order_statistics(a, 5, 0, len(a)))



   