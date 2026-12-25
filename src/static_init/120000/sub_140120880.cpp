// name: ConstructArrayElements  // src: GUESS (confidence: medium) (loops count times calling a per-element callback at base+i*stride, returns last result)
// locals: src: GUESS (confidence: medium) (named from their use)
// vector_constructor_iterator: call ctor(base + i*stride) for i in [0,count); returns last ctor result.
extern "C" __int64 sub_140120880(char* a1, unsigned __int64 a2, unsigned __int64 count /* src: GUESS (low) */, __int64 (*function /* src: GUESS (medium) */)(char*)) {
    __int64 result;
    if (count) {
        unsigned __int64 remaining = count;
        do {
            result = function(a1);
            a1 += a2;
            --remaining;
        } while (remaining);
    }
    return result;
}
