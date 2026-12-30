// CombatBehaviorTree__CombatBehaviorTarget: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorTree__CombatBehaviorTarget.h
#include "types/CombatBehaviorTree__CombatBehaviorTarget.h"
#include "types/NiRefObject.h"
#include "types/CombatThreadContext.h"
#include "mem_tag_scope_field64.h"
#include <intrin.h>
#include <stdint.h>
#include <windows.h>
#include <string.h>
#include <stddef.h>
#include <new>
namespace {
// Struct_1408742a0_currentThread: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408742a0_currentThread {
    unsigned char _pad_0[0x158];
    char* unk158;  // 158
};
}
extern "C" {
extern __declspec(thread) int _Init_thread_epoch;
void __cdecl _Init_thread_header(int* guard);
void __cdecl _Init_thread_footer(int* guard);
void __cdecl _Init_thread_abort(int* guard);
int atexit(void(__cdecl*)(void));
extern char vtbl_1419574d8[];
extern char DAT_143204950[];
extern int DAT_143204980;
extern char DAT_1420b3f78[];
struct BSStringPool__Entry;
void dtor_141790dc0(void);
char** BSFixedString_ctor_b0f90(char** out, const char* str);
void BSTHashMap_Find_74540(void*, void*);
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" __declspec(thread) char* tls_currentThread;
namespace {
struct RefGuard {
    char* p;
    // Drops the refcount taken on the resolved ref; frees via vtable slot 1 when it hits zero.
    __forceinline ~RefGuard() {
        if (p) {
            char* ref = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(ref + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)ref)->DeleteThis();
            }
        }
    }
};
}
namespace {
struct HandlePair {
    unsigned handle;
    char* ptr;
};
}
