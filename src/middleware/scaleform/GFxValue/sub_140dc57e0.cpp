// name: GASSelectionCtorFunction::MoveFocus  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.500, 4 matched callees agree; declared static void GASSelectionCtorFunction::MoveFocus(GASFnCall const &))
// sub_140dc57e0: Scaleform AS2 Selection.moveFocus handler
#include "types/GASFnCall.h"
#include "types/GFxASCharacter.h"
#include "types/Struct_140d0c7f0.h"
#include "types/GMemoryHeap.h"
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_140dc57e0_root: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140dc57e0_root {
    unsigned char _pad_0[0x2B4C];
    unsigned char focusGroupIndex;  // 2B4C  src: GUESS (medium)
};
}

namespace {
// Struct_140dc57e0_log: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dc57e0_log {
    unsigned char _pad_0[0x18];
    unsigned char logBase[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140dc57e0_log) == 0x20, "Struct_140dc57e0_log layout");
}

namespace {
// Struct_140dc57e0_focusObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dc57e0_focusObj {
    unsigned char _pad_0[0x8];
    unsigned int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dc57e0_focusObj) == 0xC, "Struct_140dc57e0_focusObj layout");
}

namespace {
// Struct_140dc57e0_strNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dc57e0_strNode {
    void* keyStr;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140dc57e0_strNode) == 0x18, "Struct_140dc57e0_strNode layout");
}

namespace {
// Struct_140dc57e0_weakProxy: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dc57e0_weakProxy {
    unsigned int refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* character;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dc57e0_weakProxy) == 0x10, "Struct_140dc57e0_weakProxy layout");
}

extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void GASStringNode_ReleaseNode(void* o);  // 140d0a7e0
extern "C" char* GASFnCall_Arg(GASFnCall* self, unsigned int idx);  // 140d0c7f0
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" void GASValue_SetAsCharacter(unsigned char* self, long long* character);  // 140d0d5c0
extern "C" GFxASCharacter* GASValue_ToASCharacter(char* v, void* x);  // 140d0dda0
extern "C" bool GASValue_ToBool(char* operand, long long environment);  // 140d0dde0
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0
extern "C" unsigned long long GASValue_ToUInt32(char* v, void* ctx);  // 140d0eff0
extern "C" char* GASEnvironment_GetLog(char* a);  // 140d27ac0
extern "C" char* GASEnvironment_GetMovieRoot(char* a);  // 140d27d70
extern "C" char GFxMovieRoot_FinalizeProcessFocusKey(char* self, char* pfocusInfo);  // 140d47b50
extern "C" void GFxMovieRoot_InitFocusKeyInfo(char* self, void* pfocusInfo, void* keyEntry, unsigned char inclFocusEnabled, void* pfocusGroup);  // 140d4aa40
extern "C" void GFxMovieRoot_ProcessFocusKey(char* self, unsigned int event, void* key, void* info);  // 140d4cae0
extern "C" __int64 GFxLogBase_GFxLog_LogWarning(__int64 self, const char* format, ...);  // 140d816c0

namespace {
#pragma pack(push, 1)
struct FocusInfo {
    void* p0;
    long long* p8;
    uint32_t f10;
    uint8_t f14[16];
    uint8_t f24;
    uint8_t f25;
    uint8_t f26;
    uint8_t f27;
    uint16_t f28;
};

struct KeyDesc {
    uint8_t pad[4];
    uint16_t code;
    uint8_t unk6;
    uint8_t shift;
    uint8_t controller;
};
#pragma pack(pop)
}

// sub_140d27ac0  name: GASEnvironment::GetLog  // src: COMMUNITY (CrashLogger; the code agrees: result is used as log for warnings)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140dc57e0(GASFnCall* call /* src: GUESS (low) */) {
    unsigned char* res = (unsigned char*)((*(void**)(uint64_t*)&call->Result));
    GASValue_DropRefs(res);
    *res = 0;

    int nargs = ((call->NArgs));
    if (!nargs)
        return;

    unsigned int controllerIdx = 0;
    if (nargs >= 4) {
        char* controllerArgument = GASFnCall_Arg(call, 3);
        controllerIdx = GASValue_ToUInt32(controllerArgument, (Struct_140d192f0*)call->Env);
    }

    char* root = GASEnvironment_GetMovieRoot((char*)(Struct_140d192f0*)call->Env);
    Struct_140dc57e0_focusObj* focusObj;

    char* focusArgument;
    char t1;
    if (((*(int*)(uint32_t*)&call->NArgs)) >= 2 && (focusArgument = GASFnCall_Arg(call, 1), (t1 = *focusArgument) != 0) && t1 != 10 && *GASFnCall_Arg(call, 1) != 1) {
        char* v = GASFnCall_Arg(call, 1);
        focusObj = (Struct_140dc57e0_focusObj*)GASValue_ToASCharacter(v, (Struct_140d192f0*)call->Env);
        if (focusObj)
            (focusObj->refCount)++;
    } else {
        focusObj = nullptr;
        uint64_t groupIdx = (uint64_t)*(uint8_t*)&((Struct_140dc57e0_root*)((char*)root + controllerIdx))->focusGroupIndex + 0x7B;
        uint64_t off = groupIdx * 10;
        Struct_140dc57e0_weakProxy* weakProxy = (Struct_140dc57e0_weakProxy*)((char**)root)[off];
        if (weakProxy) {
            long long* target = (long long*)weakProxy->character;
            if (target) {
                focusObj = (Struct_140dc57e0_focusObj*)target;
                (focusObj->refCount)++;
                (focusObj->refCount)++;
                GRefCountNTSImpl_Release(focusObj);
                (focusObj->refCount)++;
            } else {
                if (--(weakProxy->refCount) == 0) {
                    GMemoryHeap* heap = GMemory_pGlobalHeap;
                    heap->vtbl->Free(heap, weakProxy);
                }
                ((void**)root)[off] = nullptr;
            }
        }
        if (focusObj)
            GRefCountNTSImpl_Release(focusObj);
    }

    bool includeFocusEnabled;
    if (((*(int*)(uint32_t*)&call->NArgs)) >= 3) {
        char* includeArgument = GASFnCall_Arg(call, 2);
        includeFocusEnabled = GASValue_ToBool(includeArgument, (long long)(Struct_140d192f0*)call->Env);
    } else {
        includeFocusEnabled = false;
    }

    long long ctx = (long long)(Struct_140d192f0*)call->Env;
    char* keyArgument = GASFnCall_Arg(call, 0);
    Struct_140dc57e0_strNode* strNode = 0;
    GASValue_ToStringImpl(keyArgument, (long long*)&strNode, ctx, -1, 0);

    uint8_t shiftFlag = 0;
    const char* s = (const char*)strNode->keyStr;
    uint16_t keyCode;

    if (strcmp(s, "up") == 0) {
        keyCode = 0x26;
        goto do_move;
    }
    if (strcmp(s, "down") == 0) {
        keyCode = 0x28;
        goto do_move;
    }
    if (strcmp(s, "left") == 0) {
        keyCode = 0x25;
        goto do_move;
    }
    if (strcmp(s, "right") == 0) {
        keyCode = 0x27;
        goto do_move;
    }
    if (strcmp(s, "tab") == 0) {
        keyCode = 9;
        goto do_move;
    }
    if (strcmp(s, "shifttab") == 0) {
        shiftFlag = 1;
        keyCode = 9;
    do_move:
        KeyDesc kd;
        FocusInfo fi;
        kd.code = keyCode;
        fi.f10 = 0xFFFFFFFF;
        *(uint32_t*)&fi.f24 = 0;
        fi.f28 = 0;
        kd.controller = controllerIdx;
        kd.shift = shiftFlag;
        fi.p0 = nullptr;
        fi.p8 = nullptr;
        memset(fi.f14, 0, 16);
        GFxMovieRoot_InitFocusKeyInfo(root, &fi, &kd, includeFocusEnabled, nullptr);
        if (focusObj)
            (focusObj->refCount)++;
        if (fi.p8)
            GRefCountNTSImpl_Release(fi.p8);
        fi.p8 = (long long*)focusObj;
        fi.f27 = 1;
        GFxMovieRoot_ProcessFocusKey(root, 5, &kd, &fi);
        GFxMovieRoot_FinalizeProcessFocusKey(root, (char*)&fi);
        GASValue_SetAsCharacter((unsigned char*)((*(void**)(uint64_t*)&call->Result)), fi.p8);
        if (fi.p8)
            GRefCountNTSImpl_Release(fi.p8);
    } else {
        if (GASEnvironment_GetLog((char*)(Struct_140d192f0*)call->Env)) {
            const char* keyStr = (const char*)strNode->keyStr;
            Struct_140dc57e0_log* log = (Struct_140dc57e0_log*)GASEnvironment_GetLog((char*)(Struct_140d192f0*)call->Env);
            GFxLogBase_GFxLog_LogWarning((__int64)&log->logBase, "moveFocus: invalid string id for key: '%s'\n", keyStr);
        }
    }

    if (--(strNode->refCount) == 0)
        GASStringNode_ReleaseNode(strNode);
    if (focusObj)
        GRefCountNTSImpl_Release(focusObj);
}
