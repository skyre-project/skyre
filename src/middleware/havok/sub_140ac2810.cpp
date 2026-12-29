// name: hkTrackerLayoutCalculator::calcReferencedTypes  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.500, 2 matched callees agree; declared void hkTrackerLayoutCalculator::calcReferencedTypes(hkTrackerTypeTreeNode const *,hkTrackerSnapshot const *,void *,hkArray<hkTrackerLayoutHandler::ReferenceInfo,hkContainerHeapAllocator> &))
#include "types/hkTrackerSnapshot.h"
#include <stdint.h>

namespace {
// Struct_140ac2810_desc: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ac2810_desc {
    unsigned char _pad_0[0x18];
    char* unk18;                        // 18
    int unk20;                          // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140ac2810_desc) == 0x28, "Struct_140ac2810_desc layout");
}

namespace {
// Struct_140ac2810_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ac2810_entry {
    void* unk00;                        // 00
    unsigned short unk08;               // 08
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_140ac2810_entry) == 0x10, "Struct_140ac2810_entry layout");
}

extern "C" void* hkTrackerLayoutCalculator_getHandler(char* a1, int* name);  // 140ac25a0
extern "C" long long hkTrackerLayoutCalculator_getLayout(long long a1, unsigned long long type);  // 140ac2720
extern "C" unsigned long long hkTrackerLayoutCalculator_calcTypeInfo(char* self, unsigned int* type, char* typeInfo);  // 140ac3330

extern "C" void sub_140ac2810(char* a1, unsigned int* a2, hkTrackerSnapshot* a3, uint64_t a4, void* a5) {
    unsigned int type = *a2;
    if (type <= 0x12) {
        int mask = 0x50008;
        if ((mask >> type) & 1) {
            void* handler = hkTrackerLayoutCalculator_getHandler(a1, (int*)(a2 + 2));
            if (handler) {
                long long desc = hkTrackerLayoutCalculator_getLayout((long long)a1, (unsigned long long)a2);
                (*(void (**)(void*, long long, char*, void*, uint64_t, void*))(*(char**)handler + 0x20))(
                    handler, desc, a1, a3, a4, a5);
            } else {
                char info[32];
                if ((unsigned int)hkTrackerLayoutCalculator_calcTypeInfo(a1, a2, info) == 0 && info[0x0D] != 0) {
                    Struct_140ac2810_desc* desc = (Struct_140ac2810_desc*)hkTrackerLayoutCalculator_getLayout((long long)a1, (unsigned long long)a2);
                    if (desc) {
                        int count = desc->unk20;
                        int i = 0;
                        if (count > 0) {
                            uint64_t off = 0;
                            do {
                                Struct_140ac2810_entry* entry = (Struct_140ac2810_entry*)(desc->unk18 + off);
                                sub_140ac2810(
                                    a1,
                                    (unsigned int*)entry->unk00,
                                    a3,
                                    a4 + entry->unk08,
                                    a5);
                                ++i;
                                off += 0x20;
                            } while (i < desc->unk20);
                        }
                    }
                }
            }
        }
    }
}
