// name: PopHeapUnchecked  // src: GUESS (confidence: medium) (Takes first/last/pred, moves the back element to the root, then calls the sift helper sub_14012bd30;)
// _Pop_heap_unchecked<MemBlock*, bool(*)(MemBlock const&, MemBlock const&)>: pop heap root via hole-by-index sift.
extern "C" long long std_Pop_heap_hole_by_index_2bd30(long long* first, long long hole, long long len, long long* value, unsigned char (*pred)(long long, long long));  // 14012bd30

extern "C" long long sub_14012be20(long long* object /* src: GUESS (low) */, long long heapEnd /* src: GUESS (medium) */, unsigned char (*function /* src: GUESS (medium) */)(long long, long long)) {
    long long result = (heapEnd - (long long)object) & ~7LL;
    if (result >= 0x10) {
        long long v = *(long long*)(heapEnd - 8);
        long long* p = (long long*)(heapEnd - 8);
        *p = *object;
        return std_Pop_heap_hole_by_index_2bd30(object, 0, p - object, &v, function);
    }
    return result;
}
