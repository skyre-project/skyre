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
extern "C" char* sub_140aa5b00(char* a1, const char* haystack /* name src: FO4_PDB */, const char* needle /* name src: FO4_PDB */, ArrData* indices /* name src: FO4_PDB */, int rtype /* name src: FO4_PDB */) {
    size_t v9 = -1;
    while (needle[++v9] != 0);
    char* v12 = ((char* (*)(const char*, const char*))hkString_strStr)(haystack, needle);
    *a1 = 0;
    if (!v12)
        return a1;
    do {
        unsigned v13 = indices->cap;
        *a1 = 1;
        if (indices->count == (int)(v13 & 0x3fffffff))
            hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, indices, 4);
        indices->data[indices->count++] = v12 - haystack;
        if (!rtype)
            break;
        v12 = ((char* (*)(const char*, const char*))hkString_strStr)(v12 + v9, needle);
    } while (v12);
    return a1;
}
