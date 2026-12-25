// Actor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Actor.h
// Part 23: methods whose helper headers / declarations cannot share a translation unit with Actor.cpp.
#include "types/Actor.h"
#include "polymorphic_object.h"
#include <windows.h>
#include <intrin.h>
#include "types/TESObjectREFR.h"
#include "skd_ints.h"
#include "ref_release.h"
#include "field_vcall_ref_extra_handle.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <math.h>
#include <new>
#include "field_vcall_fixed_strings_ref.h"
#include "global_names.h"  // global names
extern "C" int DAT_14219e55c;
extern "C" void BSPointerHandleManager_GetHandle(void*, TESObjectREFR*);
extern "C" void ExtraDataList_AddFollower(void*, void*, float);
#pragma comment(linker, "/alternatename:alt_140301090=sub_140301090")

// sub_14069fea0  name: Actor::AddFollower  // src: FO4_PDB (order: between 14069f990 and 1406a0410; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 98, here 94)
void Actor::AddFollower(TESObjectREFR* ref /* src: GUESS (medium) */, float scale /* src: GUESS (low) */) {
    SKD_FN(14069fea0);
    TESObjectREFR* self = (TESObjectREFR*)this;
    if (ref) {
        uint32_t temp[6];  // src: GUESS (low)
        if ((ref->_refCount & 0x3ff) == 0)
            temp[0] = (BSUntypedPointerHandle_16_10_hNull);
        else
            BSPointerHandleManager_GetHandle(temp, ref);
        ExtraDataList_AddFollower(&self->extraList, temp, scale);
        // vtable slot 0x50 = /* 00A */ AddChange, flags 0x800
        self->AddChange(0x800);
    }
}
