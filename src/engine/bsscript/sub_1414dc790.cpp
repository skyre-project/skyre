// name: BSScript_GetArrayElementOrStaticDefault  // src: GUESS (confidence: low) (indexed fast path over a count-at-+0xA array; slow path does a TLS-guarded lazy static init with ate)
#include <intrin.h>
#include <stdint.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

// Opaque_1414dc790_initValue: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414dc790_initValue;

// Opaque_1414dc790_staticStorage: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414dc790_staticStorage;

namespace {
// Struct_1414dc790_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414dc790_self {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x2];
    unsigned short count;  // 0A  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1414dc790_self) == 0x10, "Struct_1414dc790_self layout");
}

extern "C" int DAT_14369a278;
extern "C" int DAT_1433d38f8;
extern "C" char DAT_1433d38e8[];
extern "C" void* DAT_1433d38f0;
extern "C" void BSFixedString_Release_On_c0650(void);  // 1417c0650
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

namespace {
struct EhGuard {
    void* p;  // src: GUESS (low)
    ~EhGuard() {}
};
}

extern "C" void* sub_1414dc790(Struct_1414dc790_self* container /* src: GUESS (medium) */, unsigned int index /* src: GUESS (medium) */) {
    EhGuard g;  // src: GUESS (low)
    Struct_1414dc790_self* self = container;  // src: GUESS (medium)
    // Fast path: index is inside the populated array (count at +0xA, stride 16).
    if (index < self->count)
        return (char*)self->entries + ((uint64_t)index << 4);
    Opaque_1414dc790_staticStorage* staticStorage = (Opaque_1414dc790_staticStorage*)BSScript_Internal_StackIndexMap_GetIndex_static_BSFixedString;  // src: GUESS (low)
    // Per-thread slot lookup; used for the one-time init check below.
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((void**)__readgsqword(0x58))[(unsigned int)g_tls_index];  // src: GUESS (medium)
    if (BSScript_Internal_StackIndexMap_GetIndex_guard <= tlsBlock->initThreadEpoch)
        return staticStorage;  // src: GUESS (low)
    crt_Init_thread_header(&BSScript_Internal_StackIndexMap_GetIndex_guard);
    if (BSScript_Internal_StackIndexMap_GetIndex_guard != -1)
        return staticStorage;  // src: GUESS (low)
    Opaque_1414dc790_initValue* initValue = (Opaque_1414dc790_initValue*)InputEvent_QUserEvent_7eed0();  // src: GUESS (low)
    BSFixedString_ctor_b1040(staticStorage, initValue);  // src: GUESS (low)
    BSScript_Internal_StackIndexMap_GetIndex_static_ptr = 0;
    crt_atexit((void (*)(void))BSFixedString_Release_On_c0650);
    crt_Init_thread_footer(&BSScript_Internal_StackIndexMap_GetIndex_guard);
    return staticStorage;  // src: GUESS (low)
}
