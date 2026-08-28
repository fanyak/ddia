#!/bin/bash

cat ./access.log | awk '{print $7}' | sort | uniq -c | sort -r -n | head -n 5
