// name: Papyrus_Actor_SetActorValue  // src: EXE (Papyrus native registration "Actor"."SetActorValue")
// Reconstruct sub_140a01ef0: Papyrus SetActorValue native wrapper with validation and logging
#include "types/ActorValueOwner.h"
#include "types/ActorValueInfo.h"
#include "types/MemoryManager.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/Actor.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct ActorValueInfo;
struct BSScript__IVirtualMachine;

namespace {
// Struct_140a01ef0_avEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a01ef0_avEntry {
    unsigned char _pad_0[0x60];
    unsigned int avFlags;  // 60  src: GUESS (low)
    unsigned char _pad_64[0x4];
};
static_assert(sizeof(Struct_140a01ef0_avEntry) == 0x68, "Struct_140a01ef0_avEntry layout");
}

namespace {
// Struct_140a01ef0_nameArg: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a01ef0_nameArg {
    void* actorValueName;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140a01ef0_nameArg) == 0x8, "Struct_140a01ef0_nameArg layout");
}

extern "C" int FormatString_27190(void* a, const char* fmt, ...);  // 140127190
extern "C" ActorValueInfo* ActorValueList_GetActorValueInfo(unsigned int av);  // 1404432f0
extern "C" unsigned int ActorValueList_LookupActorValueByName(void* String2);  // 140443320
extern "C" long long SkyrimScript_LogAVError(void* Source, const void* a2, const BSScript__IVirtualMachine* a3, unsigned int a4);  // 140a0e650

extern "C" char DAT_1419952c0[];
extern "C" char DAT_141995878[];
extern "C" char DAT_1419958a8[];
extern "C" char DAT_141b58020[];
extern "C" char** DAT_14219dec8;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {

struct TempBSString {
    char* data;
    uint32_t lenCap;
    __forceinline TempBSString() : data(nullptr), lenCap(0) {}
    __forceinline ~TempBSString() {
        char* p = data;
        if (p) {
            if (MemoryManager_Instance_uiinitFence != 2) {
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            }
            MemoryManager_Instance_cbuffer.Deallocate(p, false);
        }
    }
};

}  // namespace

extern "C" void sub_140a01ef0(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, unsigned int extra /* src: GUESS (low) */, Actor* actor /* src: GUESS (medium) */, Struct_140a01ef0_nameArg* nameArg /* src: GUESS (medium) */, float value /* src: GUESS (medium) */) {
    char* actorValueName = (char*)nameArg->actorValueName;  // src: GUESS (high)
    if (!actorValueName) {
        // Missing name: report through the context's log vtable slot
        self->PostErrorToLogger_2(str_CannotSetActorValueWithNoneActorValue, extra, 2);
        return;
    }

    intptr_t avId = (int)ActorValueList_LookupActorValueByName(actorValueName);  // src: GUESS (medium)
    ActorValueInfo* avInfo = ActorValueList_GetActorValueInfo(avId);  // src: GUESS (medium)
    if ((int)avId == 0xA4) {
        // Special-cased actor value id: forward the original name
        SkyrimScript_LogAVError(nameArg->actorValueName, str_DoesNotExist, self, extra);
        return;
    }

    Struct_140a01ef0_avEntry* avEntry = (Struct_140a01ef0_avEntry*)g_ActorValueList_ctor_pTable[avId + 1];  // src: GUESS (medium)
    uint32_t avFlags = avEntry->avFlags;  // src: GUESS (medium)
    if (((avFlags >> 8) & 1) != 0) {
        // Range check on the value against the info's max (flag bit 8)
        if (value != (float)(uint32_t)(int64_t)value || value >= (float)*(int32_t*)&avInfo->enumValueCount) {
            TempBSString msg;
            FormatString_27190(&msg, str_AttemptMadeToSetIllegalValueF, (double)value);
            char* msgText = msg.data ? msg.data : str_Empty_19;  // src: GUESS (medium)
            SkyrimScript_LogAVError(nameArg->actorValueName, msgText, self, extra);
            return;
        }
    }

    // Actor's ActorValueOwner subobject sits at +0xB8; dispatch through its vtable
    ActorValueOwner* avOwner = &static_cast<ActorValueOwner&>(*actor);  // src: GUESS (medium)
    avOwner->SetActorValue((unsigned int)avId, value);
}
