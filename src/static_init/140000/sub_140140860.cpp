// name: InfiniteList::~InfiniteList  // src: GUESS (confidence: high) (scalar deleting dtor: sets vtable, frees buffer at +0x58, calls base dtor sub_1415e7980, frees self )
// InfiniteList scalar deleting destructor (sub_140140860)
#include "types/UI_element.h"
#include "types/InfiniteList.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_141b5b218[];
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void _invalid_parameter_noinfo_noreturn();

namespace {
__forceinline void free_mem(void* p) {
    ((void (*)(void*))&operator_delete_sized)(p);
}
}

extern "C" void* sub_140140860(InfiniteList* self /* src: GUESS (medium) */, char freeFlag /* src: GUESS (medium) */) {
    *(void**)self = (void*)InfiniteList_vftable;
    void* v = self->entriesBegin;
    if (v) {
        unsigned long long d = (*(unsigned long long*)&self->entriesCapacityEnd - (unsigned long long)v) & 0xFFFFFFFFFFFFFFF8ULL;
        if (d >= 0x1000) {
            unsigned long long t = (unsigned long long)v - *(unsigned long long*)((char*)v - 8) - 8;
            if (t > 0x1F)
                _invalid_parameter_noinfo_noreturn();
            v = *(void**)((char*)v - 8);
        }
        free_mem(v);
        self->entriesBegin = 0;
        self->entriesEnd = 0;
        self->entriesCapacityEnd = 0;
    }
    self->UI_element::Destruct();
    if (freeFlag & 1)
        free_mem((void*)self);
    return ((void*)self);
}
