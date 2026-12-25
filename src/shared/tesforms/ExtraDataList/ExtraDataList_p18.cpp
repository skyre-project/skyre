// ExtraDataList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraDataList.h
// Part 18: methods whose helper headers / declarations cannot share a translation unit with ExtraDataList.cpp.
#include "types/ExtraDataList.h"
#include "types/ExtraTimeLeft.h"
#include "types/Actor.h"
#include <windows.h>
#include <stdint.h>
#include <intrin.h>
#include "skd_ints.h"
#include "task_msg_handle_lock_ref_helpers.h"
#include "flag_bit_getter.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <math.h>
#include "global_names.h"  // global names
#include "types/BSExtraData.h"
#include "types/ExtraScale.h"
#include "types/ExtraPackageData.h"
#include "types/CustomActorPackageData.h"
extern "C" long long* BaseExtraList_GetExtraByType(long long param_1, unsigned long long param_2);
extern "C" float DAT_1417e2820;

// sub_140164920  name: ExtraDataList::GetTimeLeft  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; ExtraDataList::GetTimeLeft: gives the time of ExtraTimeLeft (0x27), a default without it; the player's torch burns by it)
float ExtraDataList::GetTimeLeft() {
    SKD_FN(140164920);
    Actor* self = (Actor*)this;
    ExtraTimeLeft* holder = (ExtraTimeLeft*)BaseExtraList_GetExtraByType((long long)self, 0x27);  // src: GUESS (low)
    if (holder)
        return holder->time;
    return kFloat_Neg1;
}

// sub_140164a10  name: ExtraDataList::GetScale  // src: LE_MAP (?GetScale@ExtraDataList@@QAEMXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
float ExtraDataList::GetScale() {
    SKD_FN(140164a10);
    Actor* self_140164a10 = (Actor*)this;
    ExtraScale* extra = (ExtraScale*)((BSExtraData * (*)(void* self, int type)) BaseExtraList_GetExtraByType)(self_140164a10, 0x2f);  // src: GUESS (medium) extra-data entry of type 0x2f
    if (extra != 0) return extra->scale;  // payload is the scale value
    return 1.0f;  // no scale extra: identity scale
}

// sub_14016db10  name: ExtraDataList::GetActorPackageData  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; ExtraDataList::GetActorPackageData: gives the package data of ExtraPackageData (0x6c), null without it; stands behind SetActorPackageData)
CustomActorPackageData* ExtraDataList::GetActorPackageData() {
    SKD_FN(14016db10);
    Actor* self = (Actor*)this;
    ExtraPackageData* record = (ExtraPackageData*)((BSExtraData * (*)(void*, int)) BaseExtraList_GetExtraByType)(self, 0x6c);  // src: GUESS (medium)
    if (record) return (CustomActorPackageData*)(record->actorPackageData);
    return nullptr;
}
