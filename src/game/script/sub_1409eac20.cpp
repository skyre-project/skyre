// name: SkyrimVM::SendOnCellLoadEvents  // src: GUESS (confidence: medium) (iterates live form table, resolves each form's VM handle, sends "OnCellLoad" with zero args via Rela)
// sub_1409eac20: for every live entry of the 16-byte-entry table at a1+0x20 (count a1+4; entry {form +0, occupied marker +8}),
// whose form is not flagged deleted (+0x10 bit 5), looks the form's VM handle up through the VM's handle-policy
// (vtbl +0x168 of the object at vm+0x210, then +0x20(0x3d, form)) and sends it the "OnCellLoad" event with no arguments
// (BSScript::ZeroFunctionArguments, vtbl 0x141840210) via vfunc +0x120 and sub_1409e3580, under alloc tag 0x14.
// The event name BSFixedString is a function-local static (guard DAT_143259760).  a2 -> pointer to the VM.  Returns 1.
#include "polymorphic_object.h"
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/SkyrimVM.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1409eac20_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409eac20_cur {
    unsigned char _pad_0[0x8];
    void* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409eac20_cur) == 0x10, "Struct_1409eac20_cur layout");
}

namespace {
// Struct_1409eac20_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409eac20_unk00 {
    unsigned char _pad_0[0x210];
    char* unk210;  // 210
};
static_assert(sizeof(Struct_1409eac20_unk00) == 0x218, "Struct_1409eac20_unk00 layout");
}

namespace {
// Struct_1409eac20_vmSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409eac20_vmSlot {
    Struct_1409eac20_unk00* skyrimVm;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409eac20_vmSlot) == 0x8, "Struct_1409eac20_vmSlot layout");
}

namespace {
// Struct_1409eac20_mgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409eac20_mgr {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409eac20_mgr) == 0xC, "Struct_1409eac20_mgr layout");
}

namespace {
// Struct_1409eac20_form: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409eac20_form {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1409eac20_form) == 0x18, "Struct_1409eac20_form layout");
}

namespace {
// Struct_1409eac20_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409eac20_table {
    unsigned char _pad_0[0x4];
    unsigned int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    void* entries;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1409eac20_table) == 0x28, "Struct_1409eac20_table layout");
}

extern "C" int DAT_143259760;
extern "C" char DAT_143259758[];
extern "C" char DAT_141840210[];

extern "C" void BSFixedString_Release_On_ae100(void);  // 1417ae100
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void BSScript_ZeroFunctionArguments_dtor(void* a);  // 141496cf0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" __declspec(thread) int boot_tls2a08;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

extern "C" long long sub_1409eac20(Struct_1409eac20_table* table /* src: GUESS (medium) */, char*** vmRef /* src: GUESS (medium) */) {
    char* entries = (char*)table->entries;  // src: GUESS (medium)
    Struct_1409eac20_cur* cur = 0;  // src: GUESS (high)
    char* end = 0;  // src: GUESS (medium)
    char* last;  // src: GUESS (medium)
    if (entries) {
        end = entries + (unsigned long long)table->capacity * 0x10;
        cur = (Struct_1409eac20_cur*)entries;
        bool found = false;  // src: GUESS (high)
        do {
            if ((char*)cur >= end)
                break;
            if (cur->next)
                found = true;
            else
                ++cur;
        } while (!found);
        last = entries + (unsigned long long)table->capacity * 0x10;
    } else {
        last = 0;
    }
    if ((char*)cur == last)
        return 1;
    do {
        Struct_1409eac20_form* form = (Struct_1409eac20_form*)*(char**)cur;  // src: GUESS (high)
        Struct_1409eac20_vmSlot* vmSlot = (Struct_1409eac20_vmSlot*)*vmRef;  // src: GUESS (medium)
        if (form && !((form->formFlags >> 5) & 1)) {
            volatile Struct_1409eac20_mgr* mgr = 0;  // src: GUESS (medium)
            void* mgrObj = 0;  // src: GUESS (medium)
            char* ref = vmSlot->skyrimVm->unk210;  // src: GUESS (medium)
            if (ref) {
                mgr = (Struct_1409eac20_mgr*)ref;
                _InterlockedIncrement((volatile long*)(ref + 8));
                mgrObj = ref;
            }
            BSScript__IObjectHandlePolicy* policy = (BSScript__IObjectHandlePolicy*)((BSScript__IVirtualMachine*)mgr)->GetObjectHandlePolicy1();  // src: GUESS (medium)
            char* handle = (char*)policy->GetHandleForObject(0x3d, form);  // src: GUESS (high)
            SkyrimVM* vm = (SkyrimVM*)(vmSlot->skyrimVm);  // src: GUESS (high)
            if (SkyrimVM_SendOnCellLoadEvents_guard > boot_tls2a08) {
                crt_Init_thread_header(&SkyrimVM_SendOnCellLoadEvents_guard);
                if (SkyrimVM_SendOnCellLoadEvents_guard == -1) {
                    BSFixedString_ctor_b0f90(g_strOnCellLoad, "OnCellLoad");
                    crt_atexit(BSFixedString_Release_On_ae100);
                    crt_Init_thread_footer(&SkyrimVM_SendOnCellLoadEvents_guard);
                }
            }
            unsigned savedAllocTag = core1_tlsAllocTag;  // src: GUESS (medium)
            core1_tlsAllocTag = 0x14;
            void* zeroArgs = BSScript_ZeroFunctionArguments_vftable;  // src: GUESS (medium)
            vm->impl->SendEvent((uint64_t)handle, g_strOnCellLoad, &zeroArgs);
            vm->RelayEvent(handle, g_strOnCellLoad, &zeroArgs, 0);
            BSScript_ZeroFunctionArguments_dtor(&zeroArgs);
            core1_tlsAllocTag = savedAllocTag;
            if (_InterlockedExchangeAdd((volatile long*)&mgr->refCount, -1) == 1)
                ((PolymorphicObject*)mgrObj)->DeletingDtor(1);
        }
        do
            ++cur;
        while ((char*)cur < end && !cur->next);
    } while ((char*)cur != last);
    return 1;
}
