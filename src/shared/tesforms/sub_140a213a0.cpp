// name: SkyrimScript::`anonymous namespace'::AliasDumpFunctor::operator()  // src: LE_MAP (??RAliasDumpFunctor@?A0x963d2830@SkyrimScript@@QAE?AW4ForEachResult@BSContainer@@PBVBGSBaseAlias@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Dumps REF/LOC binding info for each entry of a1's list into a 1 KiB buffer and forwards it via sub_140ffa1a0.
#include "types/NiRefObject.h"
#include "types/BGSLocation.h"
#include "types/TESForm.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct BGSLocation;
struct TESQuest;

namespace {
// Struct_140a213a0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a213a0_unk00 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140a213a0_unk00) == 0x20, "Struct_140a213a0_unk00 layout");
}

namespace {
// Struct_140a213a0_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a213a0_refObj {
    unsigned char _pad_0[0x14];
    unsigned int refFormID;  // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_140a213a0_refObj) == 0x18, "Struct_140a213a0_refObj layout");
}

namespace {
// Struct_140a213a0_binding: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a213a0_binding {
    void* aliases;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140a213a0_binding) == 0x18, "Struct_140a213a0_binding layout");
}

namespace {
// Struct_140a213a0_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a213a0_ctx {
    unsigned long long quest;           // 00  src: GUESS (medium)
    unsigned long long log;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a213a0_ctx) == 0x10, "Struct_140a213a0_ctx layout");
}

namespace {
// Struct_140a213a0_item: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a213a0_item {
    Struct_140a213a0_unk00* vtbl;      // 00  src: GUESS (medium)
    void* name;                        // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned int aliasId;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140a213a0_item) == 0x20, "Struct_140a213a0_item layout");
}

extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* handle, void* out);  // 14017ed00
extern "C" unsigned int* TESQuest_GetAliasedRef(TESQuest* self, void* out, unsigned int key);  // 1403d8590
extern "C" BGSLocation* TESQuest_GetAliasedLoc(TESQuest* s, int key);  // 1403d8610
extern "C" char BSLog_WriteEntry(void* self, const char* s, unsigned char flag);  // 140ffa1a0
extern "C" unsigned long long DAT_1431e0290;
extern "C" unsigned long long DAT_1431e0190;
extern "C" char str_14199d860[];
extern "C" char str_14199d878[];
extern "C" char str_14199d890[];
extern "C" char str_14199d8a8[];

namespace {
struct RefRelease {
    char* p;
    RefRelease(char* q) : p(q) {}
    ~RefRelease() {
        if (p) {
            char* o = p + 0x20;
            int r = _InterlockedExchangeAdd((volatile long*)(o + 8), -1) - 1;
            if ((r & 0x3FF) == 0)
                ((NiRefObject*)o)->DeleteThis();
        }
    }
};
}

extern "C" long long sub_140a213a0(Struct_140a213a0_binding* binding /* src: GUESS (medium) */, Struct_140a213a0_ctx* ctx /* src: GUESS (medium) */) {
    char Buffer[0x400];  // src: GUESS (medium) (1 KiB output line buffer)
    unsigned int count = binding->count;  // src: GUESS (high)
    if (count) {
        unsigned long long* entry = (unsigned long long*)binding->aliases;  // src: GUESS (medium)
        unsigned long long* entryEnd = entry + count;  // src: GUESS (medium)
        if (entry != entryEnd) {
            do {
                Struct_140a213a0_item* item = (Struct_140a213a0_item*)*entry;  // src: GUESS (medium)
                if (item) {
                    u64* typeInfo = (u64*)(*(void* (**)(void*))(item->vtbl)->unk18)(item);  // src: GUESS (low)
                    if (*typeInfo == g_strRef) {
                        unsigned* refHandle = TESQuest_GetAliasedRef((TESQuest*)ctx->quest, &binding, item->aliasId);  // src: GUESS (medium)
                        unsigned* refPtr = nullptr;  // src: GUESS (medium)
                        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(refHandle, &refPtr);
                        Struct_140a213a0_refObj* refObj = (Struct_140a213a0_refObj*)refPtr;  // src: GUESS (medium)
                        RefRelease refGuard(((char*)refObj));  // src: GUESS (medium) (releases the ref on scope exit)
                        if (refObj) {
                            unsigned int refFormID = refObj->refFormID;  // src: GUESS (medium)
                            char* name = (char*)item->name;  // src: GUESS (medium)
                            char* refName = (char*)(*(void* (**)(void*))(*(char**)refObj + 0x190))(refObj);  // src: GUESS (low)
                            crt_sprintf_s_18990(Buffer, 0x400, str_REFSSX, name, refName, refFormID);
                        } else {
                            crt_sprintf_s_18990(Buffer, 0x400, str_REFSNONE, (char*)item->name);
                        }
                    } else {
                        u64* typeInfo2 = (u64*)(*(void* (**)(void*))(item->vtbl)->unk18)(item);  // src: GUESS (low)
                        if (*typeInfo2 == BGSLocAlias_Type) {
                            BGSLocation* form = TESQuest_GetAliasedLoc((TESQuest*)ctx->quest, item->aliasId);  // src: GUESS (medium)
                            if (form) {
                                unsigned int formID = form->formID;  // src: GUESS (medium)
                                char* name = (char*)item->name;  // src: GUESS (medium)
                                const char* editorID = ((TESForm*)form)->GetFormEditorID();  // src: GUESS (medium)
                                crt_sprintf_s_18990(Buffer, 0x400, str_LOCSSX, name, editorID, formID);
                            } else {
                                crt_sprintf_s_18990(Buffer, 0x400, str_LOCSNONE, (char*)item->name);
                            }
                        }
                    }
                    BSLog_WriteEntry((void*)ctx->log, Buffer, 0);
                }
                ++entry;
            } while (entry != entryEnd);
        }
    }
    return 1;
}
