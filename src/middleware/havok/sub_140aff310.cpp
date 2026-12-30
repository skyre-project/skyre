// name: hkbVariableBindingSet::~hkbVariableBindingSet  // src: EXE (RTTI hkbVariableBindingSet; destructor stores vtbl_1419dd498)
// locals: src: GUESS (confidence: medium) (named from their use)
// hkbVariableBindingSet::~hkbVariableBindingSet (sub_140aff310): element teardown, buffer free, base vtable reset.
#include "types/hkMemoryAllocator.h"
#include "types/hkbVariableBindingSet.h"
#include "global_names.h"  // global names

namespace {
// Struct_hkbVariableBindingSet_bindings_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_hkbVariableBindingSet_bindings_data_el {
    unsigned char unk00[0x28];  // 00
};
}

namespace {
// Struct_140aff310_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140aff310_data_el {
    unsigned char memberPath[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x20];
};
static_assert(sizeof(Struct_140aff310_data_el) == 0x28, "Struct_140aff310_data_el layout");
}
extern "C" char DAT_1419dd498[];
extern "C" char DAT_1420bce08[];
extern "C" char DAT_141820b98[];
extern "C" void hkStringPtr_dtor(void*);  // 140aa77d0

extern "C" void* sub_140aff310(hkbVariableBindingSet* self) {
    *(void**)self = hkbVariableBindingSet_vftable;
    if ((self->memSizeAndFlags & 0x7FFF) != 0) {
        int remaining = self->bindings.size - 1;
        if (remaining >= 0) {
            long long position = 0x28LL * remaining;
            long long bindingOffset = position;
            do {
                hkStringPtr_dtor((char*)self->bindings.data + bindingOffset);
                long long lastIndex = (int)--self->bindings.size;
                if ((int)lastIndex != remaining) {
                    char* base = (char*)self->bindings.data;
                    char* src = (char*)&((Struct_hkbVariableBindingSet_bindings_data_el*)base)[lastIndex];
                    unsigned long long* dst = (unsigned long long*)(base + position);
                    long long diff = src - (char*)dst;
                    for (int k = 5; k != 0; k--) {
                        *dst = *(unsigned long long*)((char*)dst + diff);
                        dst++;
                    }
                }
                int indexOfBindingToEnable = self->indexOfBindingToEnable;
                if (remaining == indexOfBindingToEnable) {
                    self->indexOfBindingToEnable = -1;
                } else if (indexOfBindingToEnable == self->bindings.size) {
                    self->indexOfBindingToEnable = remaining;
                }
                bindingOffset -= 0x28;
                position -= 0x28;
                --remaining;
            } while (remaining >= 0);
        }
    }
    int remainingBindings = self->bindings.size - 1;
    if (remainingBindings >= 0) {
        char* p = (char*)((Struct_140aff310_data_el*)self->bindings.data)[remainingBindings].memberPath;
        do {
            hkStringPtr_dtor(p);
            p -= 0x28;
            --remainingBindings;
        } while (remainingBindings >= 0);
    }
    int capacityAndFlags = self->bindings.capacityAndFlags;
    self->bindings.size = 0;
    if (capacityAndFlags >= 0) {
        ((void (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->bindings.data, 0x28u * ((unsigned int)capacityAndFlags & 0x3FFFFFFFu));
    }
    self->bindings.data = 0;
    self->bindings.capacityAndFlags = 0x80000000;
    *(void**)self = hkBaseObject_vftable;
    return hkBaseObject_vftable;
}
