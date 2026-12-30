// name: hkString::findAllOccurrences  // src: FO4_PDB (hkString::findAllOccurrences, exact hash of the masked bytes, unique on both sides)
// sub_140aa5b00: find needle in haystack (repeating if a5), append match offsets (match - haystack) into ArrData; *out = found flag; returns out.
#include <stddef.h>
#include "global_names.h"  // global names
struct ArrData {
    int* data;
    int count;
    unsigned cap;
};
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" void hkString_strStr();  // 140aa5af0
extern "C" char DAT_1420bce08[];
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" char* sub_140aa5b00(char* found /* src: GUESS (high) */, const char* haystack /* name src: FO4_PDB */, const char* needle /* name src: FO4_PDB */, ArrData* indices /* name src: FO4_PDB */, int rtype /* name src: FO4_PDB */) {
    size_t needleLen = -1;
    while (needle[++needleLen] != 0);
    char* match = ((char* (*)(const char*, const char*))hkString_strStr)(haystack, needle);
    *found = 0;
    if (!match)
        return found;
    do {
        unsigned capacity = indices->cap;
        *found = 1;
        if (indices->count == (int)(capacity & 0x3fffffff))
            hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, indices, 4);
        indices->data[indices->count++] = match - haystack;
        if (!rtype)
            break;
        match = ((char* (*)(const char*, const char*))hkString_strStr)(match + needleLen, needle);
    } while (match);
    return found;
}
