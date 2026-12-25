// name: hkVtableClassRegistry::getClasses  // src: HAVOK_SDK (vtable slot 0x5 of hkVtableClassRegistry, declared by hkVtableClassRegistry: void getClasses(void* classes))
// Walks the hkPointerMap at this+0x10 (16-byte {key, value} slots, hashMod at +0x1c, empty key = -1) and pushes
// each value onto the caller's hkArray<const hkClass*>.
#include "types/hkVtableClassRegistry.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
struct ArrData {
    void** data;
    int size;
    int capFlags;
};
struct MapElem {
    uint64_t key;
    void* value;
};
}  // namespace

extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780

extern "C" void sub_140b2ebe0(hkVtableClassRegistry* self, ArrData* out) {
    // getIterator(): first occupied slot
    int i = 0;
    {
        int hashMod = self->map.hashMod;
        if (hashMod >= 0) {
            MapElem* e = (MapElem*)self->map.elem;
            long long n = 0;
            do {
                if (e->key != 0xFFFFFFFFFFFFFFFFull)
                    break;
                ++i;
                ++n;
                ++e;
            } while (n <= (long long)hashMod);
        }
    }

    while (i <= self->map.hashMod) {
        void* value = (((MapElem*)self->map.elem))[i].value;
        if (out->size == (out->capFlags & 0x3fffffff))
            hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, out, 8);
        int next = i + 1;
        out->data[out->size] = value;
        ++out->size;

        // getNext()
        int hashMod = self->map.hashMod;
        if (next <= hashMod) {
            long long n = next;
            MapElem* e = (MapElem*)self->map.elem + n;
            do {
                if (e->key != 0xFFFFFFFFFFFFFFFFull)
                    break;
                ++next;
                ++n;
                ++e;
            } while (n <= (long long)hashMod);
        }
        i = next;
    }
}
