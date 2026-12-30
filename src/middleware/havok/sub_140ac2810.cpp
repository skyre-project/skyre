// name: hkTrackerLayoutCalculator::calcReferencedTypes  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.500, 2 matched callees agree; declared void hkTrackerLayoutCalculator::calcReferencedTypes(hkTrackerTypeTreeNode const *,hkTrackerSnapshot const *,void *,hkArray<hkTrackerLayoutHandler::ReferenceInfo,hkContainerHeapAllocator> &))
#include "types/hkTrackerSnapshot.h"
#include <stdint.h>

namespace {
// Struct_140ac2810_desc: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ac2810_desc {
    unsigned char _pad_0[0x18];
    char* members;                        // 18  src: GUESS (medium)
    int count;                          // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140ac2810_desc) == 0x28, "Struct_140ac2810_desc layout");
}

namespace {
// Struct_140ac2810_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ac2810_entry {
    void* typeNode;                        // 00  src: GUESS (medium)
    unsigned short offset;               // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_140ac2810_entry) == 0x10, "Struct_140ac2810_entry layout");
}

extern "C" void* hkTrackerLayoutCalculator_getHandler(char* self, int* name);  // 140ac25a0
extern "C" long long hkTrackerLayoutCalculator_getLayout(long long calc, unsigned long long type);  // 140ac2720
extern "C" unsigned long long hkTrackerLayoutCalculator_calcTypeInfo(char* self, unsigned int* type, char* typeInfo);  // 140ac3330

extern "C" void sub_140ac2810(char* calc /* src: GUESS (medium) */, unsigned int* typeKey /* src: GUESS (medium) */, hkTrackerSnapshot* snapshot /* src: GUESS (medium) */, uint64_t offset /* src: GUESS (medium) */, void* a5) {
    unsigned int type = *typeKey;
    if (type <= 0x12) {
        int mask = 0x50008;
        if ((mask >> type) & 1) {
            void* handler = hkTrackerLayoutCalculator_getHandler(calc, (int*)(typeKey + 2));
            if (handler) {
                long long desc = hkTrackerLayoutCalculator_getLayout((long long)calc, (unsigned long long)typeKey);
                (*(void (**)(void*, long long, char*, void*, uint64_t, void*))(*(char**)handler + 0x20))(
                    handler, desc, calc, snapshot, offset, a5);
            } else {
                char info[32];
                if ((unsigned int)hkTrackerLayoutCalculator_calcTypeInfo(calc, typeKey, info) == 0 && info[0x0D] != 0) {
                    Struct_140ac2810_desc* desc = (Struct_140ac2810_desc*)hkTrackerLayoutCalculator_getLayout((long long)calc, (unsigned long long)typeKey);
                    if (desc) {
                        int count = desc->count;
                        int i = 0;
                        if (count > 0) {
                            uint64_t off = 0;
                            do {
                                Struct_140ac2810_entry* entry = (Struct_140ac2810_entry*)(desc->members + off);
                                sub_140ac2810(
                                    calc,
                                    (unsigned int*)entry->typeNode,
                                    snapshot,
                                    offset + entry->offset,
                                    a5);
                                ++i;
                                off += 0x20;
                            } while (i < desc->count);
                        }
                    }
                }
            }
        }
    }
}
