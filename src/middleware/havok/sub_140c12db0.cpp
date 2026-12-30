// name: hkUnionFind::collapseTree  // src: HAVOK_SDK (declared in hkUnionFind.h; makes every element point straight at its root)
// Union-find path compression over an int parent array (parents[0] -> int*, count at parents+8): negative entries are roots.
// Returns the last element read (rax at exit).
#include "types/Struct_140c126f0.h"
extern "C" long long sub_140c12db0(Struct_140c126f0* parents /* src: GUESS (high) */)  // *parents -> {int* data, ...}
{
    long long i = 0;
    unsigned long long base = *(long long*)parents->parents;
    long long result = parents->nodeCount;
    unsigned long long cnt = (unsigned long long)(4 * result + 3) >> 2;
    int* p = (int*)base;
    if (base > base + 4 * result)
        cnt = 0;
    if (cnt) {
        do {
            result = *p;
            if ((int)result >= 0 && ((int*)base)[result] >= 0) {
                result = (int)*p;
                do {
                    result = ((int*)base)[(long long)(int)result];
                    *p = result;
                    base = *(long long*)parents->parents;
                } while (((int*)base)[result] >= 0);
            }
            ++p;
            ++i;
        } while (i != (long long)cnt);
    }
    return result;
}
