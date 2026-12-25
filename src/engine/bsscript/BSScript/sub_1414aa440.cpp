// name: BSScript::Internal::GetStaticEmptyName  // src: GUESS (confidence: low) (thread-safe magic-static init of a global copied from a source object, dtor registered via atexit; t)
// sub_1414aa440: thread-safe magic-static accessor for the 0x1433d38e8 object (init once, register dtor).
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_1414aa440_source: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414aa440_source;

extern "C" char DAT_1433d38e8[];
extern "C" int DAT_1433d38f8;
extern "C" long long DAT_1433d38f0;
extern "C" unsigned int DAT_14369a278;

extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void BSFixedString_Release_On_c0650(void);  // 1417c0650

namespace {
struct EhFrame {
    ~EhFrame() {}
};
}

extern "C" void** sub_1414aa440(void) {
    EhFrame g;  // src: GUESS (low) (unwind guard object, no state)
    // fast path: guard already initialised for this thread's TLS slot
    if (BSScript_Internal_StackIndexMap_GetIndex_guard <= *(int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x2A08))
        return (void**)BSScript_Internal_StackIndexMap_GetIndex_static_BSFixedString;
    crt_Init_thread_header(&BSScript_Internal_StackIndexMap_GetIndex_guard);
    if (BSScript_Internal_StackIndexMap_GetIndex_guard != -1)
        return (void**)BSScript_Internal_StackIndexMap_GetIndex_static_BSFixedString;
    Opaque_1414aa440_source* source = (Opaque_1414aa440_source*)InputEvent_QUserEvent_7eed0();  // src: GUESS (low)
    BSFixedString_ctor_b1040(BSScript_Internal_StackIndexMap_GetIndex_static_BSFixedString, source);
    BSScript_Internal_StackIndexMap_GetIndex_static_ptr = 0;
    crt_atexit(BSFixedString_Release_On_c0650);
    crt_Init_thread_footer(&BSScript_Internal_StackIndexMap_GetIndex_guard);
    return (void**)BSScript_Internal_StackIndexMap_GetIndex_static_BSFixedString;
}
