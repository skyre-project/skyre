// name: Actor::SetAnimationVariableBool  // src: GUESS (confidence: low) (validates Papyrus-style arity and string array, then calls SetGraphVariableBool on the target with v)
// sub_14038dec0: validate a null-terminated string-pointer array, then register a named key under a TLS-guarded one-time init.
#include "types/BGSEntryPointFunctionData.h"
#include "types/PlayerCharacter.h"
#include "types/BShkbAnimationGraph.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14038dec0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14038dec0_unk00 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14038dec0_unk00) == 0x10, "Struct_14038dec0_unk00 layout");
}

namespace {
// Struct_14038dec0_nameRef: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14038dec0_nameRef {
    Struct_14038dec0_unk00* unk00;      // 00
    void* variableName;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14038dec0_nameRef) == 0x10, "Struct_14038dec0_nameRef layout");
}

extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void AtExitDestroy_BSFixedStringCS_Static(void);  // 14173dc40

extern "C" int DAT_14209a204;
extern "C" int DAT_14219e548;
extern "C" char* DAT_14219e540;
extern "C" char DAT_141b58020[];
extern "C" unsigned int DAT_14369a278;

namespace {
struct Key {
    char* p;
    __forceinline Key(const char* s) { BSFixedString_ctor_b0f90(this, s); }
    __forceinline ~Key() { BSFixedString_Release(this); }
};
}

extern "C" void sub_14038dec0(PlayerCharacter* ctx /* src: GUESS (low) */, int arity /* src: GUESS (high) */,
                              unsigned char keyCount /* src: GUESS (medium) */,
                              void** names /* src: GUESS (medium) */,
                              Struct_14038dec0_nameRef* nameRef /* src: GUESS (low) */) {
    if (arity != 5)
        return;
    if (g_Actor_SetAnimationVariableBool_int != (int)keyCount)
        return;
    unsigned int checkedNames = 0;  // src: GUESS (medium)
    if (keyCount) {
        void** cursor = names;  // src: GUESS (medium)
        for (;;) {
            if (!*cursor)
                return;
            ++checkedNames;
            ++cursor;
            if (checkedNames >= keyCount)
                break;
        }
    }
    if (nameRef && ((BGSEntryPointFunctionData*)nameRef)->GetType() != 6)
        return;
    BShkbAnimationGraph* target = (BShkbAnimationGraph*)(*names);  // src: GUESS (medium)
    if (!target)
        return;
    char* str = (char*)nameRef->variableName;  // src: GUESS (medium)
    const char* chosen = str ? (const char*)str : (const char*)str_Empty_19;  // src: GUESS (medium)
    u64 strLen = ~0ULL;  // src: GUESS (medium)
    do {
        ++strLen;
    } while (chosen[strLen]);
    if (strLen) {
        const char* keyStr = str ? (const char*)str : (const char*)str_Empty_19;  // src: GUESS (medium)
        Key key(keyStr);  // src: GUESS (medium)
        if (!keyStr) {
            if (PathFollowerStatePlayIdle_LoadGame_guard > *(int*)(((char*)((char**)__readgsqword(0x58))[g_tls_index]) + 0x2a08)) {
                crt_Init_thread_header(&PathFollowerStatePlayIdle_LoadGame_guard);
                if (PathFollowerStatePlayIdle_LoadGame_guard == -1) {
                    BSFixedString_ctor_b0f90(&PathFollowerStatePlayIdle_LoadGame_static_BSFixedString, str_Empty_19);
                    crt_atexit(AtExitDestroy_BSFixedStringCS_Static);
                    crt_Init_thread_footer(&PathFollowerStatePlayIdle_LoadGame_guard);
                }
            }
            BSFixedString_assign_b11e0(&key, &PathFollowerStatePlayIdle_LoadGame_static_BSFixedString);
        }
        target->SetGraphVariableBool((long long*)&key, 1);
    }
}
