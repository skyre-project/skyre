// name: GetCombatTargetHasKeyword_Condition  // src: EXE (script command table entry 14208c780 "GetCombatTargetHasKeyword": its condition function)
// Scans 0xA8-stride entries for a keyword match, stores 1.0 on hit, and logs when the TLS debug flag is set.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/NiRefObject.h"
#include "types/Actor.h"
#include "types/BGSKeyword.h"
#include "types/_enums.h"
#include "types/TESForm.h"
#include <windows.h>
#include <intrin.h>
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names

namespace {
// Struct_14033fa70_unk08_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14033fa70_unk08_el {
    unsigned int handle;                 // 00  src: GUESS (medium)
    unsigned char _pad_4[0xA4];         // 04
};
}

namespace {
// Struct_14033fa70_obj: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14033fa70_obj {
    unsigned char _pad_0[0x28];
    unsigned char refCount[0x8];  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_14033fa70_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14033fa70_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14033fa70_unk20) == 0x10, "Struct_14033fa70_unk20 layout");
}

// Opaque_14033fa70_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033fa70_unusedArg;

namespace {
// Struct_14033fa70_container: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14033fa70_container {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14033fa70_container) == 0x20, "Struct_14033fa70_container layout");
}

namespace {
// Struct_14033fa70_lastObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14033fa70_lastObj {
    void* unk00;  // 00
    unsigned char _pad_8[0x18];
    Struct_14033fa70_unk20* handleVtable;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_14033fa70_lastObj) == 0x28, "Struct_14033fa70_lastObj layout");
}

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void* DAT_1431dfb70;
extern "C" unsigned int DAT_14369a278;
extern "C" char str_141839b18[];

// name: sub_14033fa70  // src: GUESS (confidence: low) (keyword scan over actor entry list)
extern "C" char sub_14033fa70(TESObjectREFR* self, BGSKeyword* keyword /* src: GUESS (medium) */, Opaque_14033fa70_unusedArg* unusedArg /* src: GUESS (low) */, double* result /* src: GUESS (medium) */) {
    long long actor;  // src: GUESS (medium)
    Struct_14033fa70_container* container;  // src: GUESS (medium)
    Struct_14033fa70_container* entries;  // src: GUESS (medium)
    unsigned int index;  // src: GUESS (medium)
    Struct_14033fa70_lastObj* lastObj;  // src: GUESS (medium)
    unsigned int handle;  // src: GUESS (medium)
    long long obj;  // src: GUESS (medium)
    *((unsigned long long*)result) = 0;
    if (self) {
        actor = 0;
        if (self->formType == FormType::kActorCharacter)
            actor = (long long)self;
        if (actor) {
            if (keyword) {
                container = (Struct_14033fa70_container*)((long long(__fastcall*)(long long))(*(const Actor_vtbl**)actor)->GetCombatGroup)(actor);  // class: GUESS (confidence: medium) (read, not recorded)
                entries = container;
                if (container) {
                    index = 0;
                    // Walk the entry array; stop at the first entry whose keyword matches.
                    if (container->count) {
                        while (1) {
                            handle = ((Struct_14033fa70_unk08_el*)entries->entries)[index].handle;
                            obj = 0;
                            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handle, &obj);
                            lastObj = (Struct_14033fa70_lastObj*)obj;
                            if (obj) {
                                if (((unsigned char(__fastcall*)(long long, char*))(*(const TESObjectREFR_vtbl**)obj)->HasKeywordHelper)(obj, (char*)keyword))  // class: GUESS (confidence: medium) (read, not recorded)
                                    break;
                            }
                            // Release the reference taken by the handle lookup.
                            if (lastObj && (((unsigned int)_InterlockedExchangeAdd((volatile long*)&((Struct_14033fa70_obj*)lastObj)->refCount[0], -1) - 1) & 0x3FF) == 0)
                                ((void(__fastcall*)(long long))((const NiRefObject_vtbl*)lastObj->handleVtable)->DeleteThis)((long long)&lastObj->handleVtable);  // class: GUESS (confidence: high) (read, not recorded)
                            if (++index >= entries->count)
                                goto LABEL_17;
                        }
                        *((unsigned long long*)result) = 0x3FF0000000000000ULL;
                        if ((((unsigned int)_InterlockedExchangeAdd((volatile long*)&((Struct_14033fa70_obj*)lastObj)->refCount[0], -1) - 1) & 0x3FF) == 0)
                            ((void(__fastcall*)(long long))((const NiRefObject_vtbl*)lastObj->handleVtable)->DeleteThis)((long long)&lastObj->handleVtable);  // class: GUESS (confidence: high) (read, not recorded)
                    }
                }
            }
        }
    }
LABEL_17: {
    ModuleTlsBlock* threadLocal = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
    // Debug logging only when the per-thread flag is set.
    if (threadLocal->systemOutput)
        ConsoleLog_PrintLine(g_pConsoleLog, str_GetCombatTargetHasKeywordF, *(double*)result);
}
    return 1;
}
