def freq_map(items):
    counts = {}
    for x in items:
        counts[x] = counts.get(x, 0) + 1
    return counts
