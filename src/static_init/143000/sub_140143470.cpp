// name: StaticInitObject::~StaticInitObject  // src: GUESS (confidence: medium) (sets vtable, frees member arrays at +0x58/+0x68, calls base dtor, deletes self when a2&1)
#include "types/UI_element.h"
#include "types/FilterSideBar.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_141b5b6d0[];
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void Sizing_mpSizer_DeleteAllChildren(char* self);  // 1415e6ae0
extern "C" __declspec(noreturn) void _invalid_parameter_noinfo_noreturn();

extern "C" void* sub_140143470(FilterSideBar* self, char freeFlag /* src: GUESS (medium) */) {
    *(void**)self = FilterSideBar_vftable;
    Sizing_mpSizer_DeleteAllChildren((char*)self->bottomBar);
    char* v = (char*)self->itemsBegin;
    if (v) {
        long long n = (*(char**)&self->itemsCapacityEnd - v) >> 3;
        unsigned long long bytes = (unsigned long long)(n * 8);
        if (bytes >= 0x1000) {
            unsigned long long d = (unsigned long long)(v - *(char**)(v - 8) - 8);
            if (d > 0x1F)
                _invalid_parameter_noinfo_noreturn();
            v = *(char**)(v - 8);
        }
        ((void (*)(void*))operator_delete_sized)(v);
        self->itemsBegin = 0;
        self->itemsEnd = 0;
        *(void**)&self->itemsCapacityEnd = 0;
    }
    self->UI_element::Destruct();
    if (freeFlag & 1)
        ((void (*)(void*))operator_delete_sized)((char*)self);
    return (char*)self;
}
