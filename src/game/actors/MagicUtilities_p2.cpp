// MagicUtilities: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MagicUtilities.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with MagicUtilities.cpp.
#include "types/MagicUtilities.h"
#include "module_tls.h"
#include "ref_release.h"
#include "polymorphic_object.h"
#include "ref_handle.h"
#include "types/Actor.h"
#include "field_vcall_ref_extra_handle.h"
#include <stdint.h>
#include <new>
#include <string.h>
#include <windows.h>
#include <math.h>
#include <intrin.h>
#include <stddef.h>
#include "field_vcall_dyn_cast.h"
#include <xmmintrin.h>
#include "field_vcall_ref_lock_dyn_cast.h"
#include "counted_handle_ref_guard.h"
#include "skd_ints.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names
// Opaque_1405d56c0_smartObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405d56c0_smartObj;
extern "C" void ScriptEventSourceHolder_ctor(void* p);  // 1401acfc0
extern "C" void BSTEventSource_Notify_d61c0(void* table, void* refSlot);  // 1405d61c0
extern "C" void _Init_thread_header(int*);
extern "C" void _Init_thread_footer(int*);
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" int atexit(void (*)());
extern "C" void dtor_14173f650();
extern "C" int DAT_1421a0590;
extern "C" char DAT_14219f250[];
extern "C" char DAT_1421a0430[];
namespace {
struct Ref {
    char* p;
    Ref() : p(0) {}
    Ref(char* q) : p(q) {
        if (p) _InterlockedIncrement((volatile long*)(p + 0x28));
    }
    ~Ref() {
        if (p && (_InterlockedDecrement((volatile long*)(p + 0x28)) & 0x3FF) == 0)
            ((void (*)(void*))(*(void***)(p + 0x20))[1])(p + 0x20);
    }
};
}
#pragma pack(push, 1)
#pragma pack(pop)
namespace {
extern "C" __declspec(thread) unsigned tls_memContext;
}
#pragma comment(linker, "/alternatename:sub_1406797a0_ret=Actor_GetLevel")

// sub_1405d56c0  name: MagicUtilities::SendSwitchRaceComplete  // src: LE_MAP (?SendSwitchRaceComplete@MagicUtilities@@YAXAAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// static
void MagicUtilities::SendSwitchRaceComplete(Actor* self) {
    SKD_FN(1405d56c0);
    if (self->raceSwitchFlags & 1) {
        char scratch[8];  // src: GUESS (low) (scratch buffer passed to sub_1402f60c0)
        // sub_1402f60c0 returns an object that is then turned into a smart pointer
        Opaque_1405d56c0_smartObj* smartObj = (Opaque_1405d56c0_smartObj*)self->GetHandle((unsigned*)scratch);  // src: GUESS (medium) (result of sub_1402f60c0)
        Ref ptrRef;  // src: GUESS (medium) (intrusive-ref holder filled by GetSmartPointer)
        // BSPointerHandleManagerInterface::GetSmartPointer
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(smartObj, &ptrRef.p);
        if (BookMenu_InitBook_guard > _Init_thread_epoch) {
            _Init_thread_header(&BookMenu_InitBook_guard);
            if (BookMenu_InitBook_guard == -1) {
                ScriptEventSourceHolder_ctor(g_ScriptEventSourceHolder);
                atexit(dtor_14173f650);
                _Init_thread_footer(&BookMenu_InitBook_guard);
            }
        }
        {
            Ref tableRef;  // src: GUESS (medium) (second ref copy handed to the table call)
            tableRef.p = ptrRef.p;
            if (tableRef.p)
                _InterlockedIncrement((volatile long*)(tableRef.p + 0x28));
            tableRef.p = ptrRef.p;
            BSTEventSource_Notify_d61c0(g_MagicUtilities_SendSwitchRaceComplete_data, &tableRef.p);
        }
        self->raceSwitchFlags &= 0xFE;  // clear the flag bit0
    }
}
