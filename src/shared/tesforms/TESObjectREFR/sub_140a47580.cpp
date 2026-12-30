// name: Papyrus_ObjectReference_PlayGamebryoAnimation  // src: EXE (Papyrus native registration "ObjectReference"."PlayGamebryoAnimation")
// Plays a named animation on a 3D object's animation controller; on failure reports via sub_1409cf6e0 and returns 0.
#include "types/NiTimeController.h"
#include "types/NiAVObject.h"
#include "types/NiControllerSequence.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include <string.h>
#include <stdint.h>
#include "types/TESObjectREFR.h"
#include "types/TESForm.h"
#include "global_names.h"  // global names
struct BSScript__IVirtualMachine;
struct TESForm;

namespace {
struct Struct_140a47580_entry;
}

namespace {
// Struct_140a47580_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a47580_entry {
    unsigned char _pad_0[0x8];
    Struct_140a47580_entry* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a47580_entry) == 0x10, "Struct_140a47580_entry layout");
}

namespace {
// Struct_140a47580_root: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a47580_root {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140a47580_root) == 0x20, "Struct_140a47580_root layout");
}

namespace {
// Struct_140a47580_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a47580_node {
    void* key;                        // 00  src: GUESS (medium)
    void* seq;                        // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a47580_node) == 0x18, "Struct_140a47580_node layout");
}

namespace {
// Struct_140a47580_activeMgr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a47580_activeMgr {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned short flags;  // 10  src: GUESS (low) (field of NiControllerManager)
    unsigned char _pad_12[0x3E];
    void* sequences;  // 50  src: GUESS (medium)
    unsigned char _pad_58[0x2];
    unsigned short sequenceCount;  // 5A  src: GUESS (medium)
    unsigned char _pad_5C[0x20];
    unsigned int tableCapacity;  // 7C  src: GUESS (medium)
    unsigned char _pad_80[0x8];
    void* sentinel;  // 88  src: GUESS (medium)
    unsigned char _pad_90[0x8];
    void* table;  // 98  src: GUESS (low)
};
static_assert(sizeof(Struct_140a47580_activeMgr) == 0xA0, "Struct_140a47580_activeMgr layout");
}

struct VObj;

extern "C" char DAT_14331dd58[];
extern "C" const char* DAT_14209a6c0;
extern "C" float DAT_141b5be28;

extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void SkyrimScript_LogFormError(const TESForm* item, const void* a2, BSScript__IVirtualMachine* obj, int a4, unsigned int a5);  // 1409cf6e0
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* str);  // 140eb1100: BSFixedString dtor

extern "C" char sub_140a47580(BSScript__Internal__VirtualMachine* owner /* src: GUESS (low) */, unsigned stackId /* src: GUESS (low) */,
                              TESObjectREFR* self /* src: GUESS (high) */,
                              const char** animNameArg /* src: GUESS (medium) */,
                              unsigned char forceFlag /* src: GUESS (low) */,
                              float blendTime /* src: GUESS (medium) */) {
    void* animName[2];  // BSFixedString copy of the name, src: GUESS (medium)
    char errBuf[1024];  // src: GUESS (high)
    unsigned hash;  // src: GUESS (medium)
    char* errMsg;  // src: GUESS (medium)
    NiAVObject* root;  // src: GUESS (medium)
    char* animMgr;  // src: GUESS (medium)
    Struct_140a47580_entry* entry;  // src: GUESS (low)
    char found;  // src: GUESS (low)
    Struct_140a47580_activeMgr* activeMgr;  // src: GUESS (medium)
    NiControllerSequence* seq;  // src: GUESS (medium)
    unsigned i;  // src: GUESS (high)

    animName[1] = (void*)(intptr_t)-2;
    root = self->Get3D2();
    if (!root) {
        errMsg = "has no 3d and cannot have an animation played on it";
        goto L26;
    }
    animMgr = (char*)root->controllers;
    if (!animMgr) {
        errMsg = "has no animation controller manager and cannot have an animation played on it";
        goto L26;
    }
    entry = (Struct_140a47580_entry*)((NiTimeController*)animMgr)->GetRTTI();
    if (entry) {
        while ((char*)entry != NiControllerManager_ms_RTTI) {
            entry = entry->next;
            if (!entry) goto L6;
        }
        found = 1;
    } else {
    L6:
        found = 0;
    }
    activeMgr = 0;
    if (found)
        activeMgr = (Struct_140a47580_activeMgr*)animMgr;
    if (!activeMgr) {
        errMsg = "has no animation controller manager and cannot have an animation played on it";
        goto L26;
    }
    seq = 0;
    BSFixedString_ctor_b1040(animName, animNameArg);
    BSCRC32_CRC_8Bytes(&hash, (unsigned long long)animName[0]);
    {
        char* table = (char*)activeMgr->table;  // src: GUESS (medium)
        if (table) {
            unsigned idx = hash & (activeMgr->tableCapacity - 1);  // src: GUESS (medium)
            Struct_140a47580_node* node = (Struct_140a47580_node*)(table + (unsigned long long)idx * 24);  // src: GUESS (medium)
            if (node->next) {
                while (node->key != animName[0]) {
                    node = (Struct_140a47580_node*)node->next;
                    if ((void**)node == (void**)activeMgr->sentinel) goto L17;
                }
                seq = (NiControllerSequence*)node->seq;
            }
        }
    }
L17:
    BSFixedString_Release(animName);  // retail 0x140a47694: rcx = &temp (rsp+0x40), copy-built at 0x140a47624
    if (!seq) {
        crt_sprintf_s_18990(errBuf, 0x400, "does not have an animation named \"%s\"", *animNameArg);
        errMsg = errBuf;
        goto L26;
    }
    // Clear the animation-update flag on the owner before rebinding the sequence.
    self->AddChange(0x10000000u);
    for (i = 0; i < activeMgr->sequenceCount; ++i) {
        void** arr = (void**)activeMgr->sequences;  // src: GUESS (medium)
        void** item = (void**)arr[i];  // src: GUESS (medium)
        if (_stricmp((const char*)item[2], animGroupInfo)) {
            ((void (*)(void*, float, void*))(*(TESForm_vtbl**)item)->SaveObjectBound)(item, 0.0f, 0);
        }
    }
    seq->Activate(0, forceFlag, kFloat_1_copy10, blendTime, 0, 0);
    activeMgr->flags |= 8;
    self->SetAltered(1);
    return 1;

L26:
    SkyrimScript_LogFormError(self, errMsg, owner, stackId, 2u);
    return 0;
}
