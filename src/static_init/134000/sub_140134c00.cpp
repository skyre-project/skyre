// name: SideBar::~SideBar  // src: GUESS (confidence: high) (resets vtable, tears down members, frees `this` with size 0xF8 when a2&1)
#include "types/UI_element.h"
#include "types/SideBar.h"
#include "global_names.h"  // global names
extern "C" char DAT_141b5a488[];
extern "C" void Sizing_mpSizer_DeleteAllChildren(char* self);  // 1415e6ae0
extern "C" void vector_Tidy_0cf70(long long* v);  // 14010cf70
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" __declspec(dllimport) __declspec(noreturn) void __cdecl _invalid_parameter_noinfo_noreturn(void);

// SideBar scalar deleting dtor: vtable reset, member teardown, optional free(this, 0xF8)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140134c00(SideBar* self, unsigned char flags)
{
    typedef void (*Free1)(void*);
    typedef void (*Free2)(void*, unsigned int);
    ((long long*)self)[0] = (long long)SideBar_vftable;
    Sizing_mpSizer_DeleteAllChildren((char*)((long long*)self)[0xB]);
    vector_Tidy_0cf70((long long*)self + 0x1A);
    long long slotBuffer = ((long long*)self)[0xD];
    if (slotBuffer) {
        if ((unsigned long long)(8 * ((((long long*)self)[0xF] - slotBuffer) >> 3)) >= 0x1000) {
            if ((unsigned long long)(slotBuffer - *(long long*)(slotBuffer - 8) - 8) > 0x1F)
                _invalid_parameter_noinfo_noreturn();
            slotBuffer = *(long long*)(slotBuffer - 8);
        }
        ((Free1)operator_delete_sized)((void*)slotBuffer);
        ((long long*)self)[0xD] = 0;
        ((long long*)self)[0xE] = 0;
        ((long long*)self)[0xF] = 0;
    }
    self->Destruct();
    if (flags & 1)
        ((Free2)operator_delete_sized)((void*)self, 0xF8u);
    return (void*)self;
}
