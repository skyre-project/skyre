// name: Papyrus_Actor_SetForcedLandingMarker  // src: EXE (Papyrus native registration "Actor"."SetForcedLandingMarker")
// Script function Actor.SetForcedLandingMarker: the place a dragon must land at; none takes the order back.
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct ExtraDataList;
struct TESObjectREFR;

// Opaque_140a025d0_vm: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a025d0_vm;

namespace {
constexpr unsigned kHandleRefCountMask = 0x3FF;  // the part of the counter that counts references
constexpr unsigned kChangedForcedLanding = 0x80000000;  // change flag for the save game
}  // namespace

extern "C" const unsigned DAT_14219e55c;  // the null handle
extern "C" unsigned int* CreateRefHandle(void* handle, TESObjectREFR* reference);  // 14017e640: makes a reference handle
extern "C" void ExtraDataList_SetForcedLandingMarker(ExtraDataList* extras, void* marker);  // 140172180: sets the extra for the landing marker

static __forceinline unsigned HandleOf(TESObjectREFR* reference) {
    if (reference && (reference->_refCount & kHandleRefCountMask) == 0)
        return BSUntypedPointerHandle_16_10_hNull;  // an object that is being deleted
    unsigned handle;
    CreateRefHandle(&handle, reference);
    return handle;
}

extern "C" void sub_140a025d0(Opaque_140a025d0_vm* vm, long long stack, Actor* actor, TESObjectREFR* marker) {
    auto* extras = (ExtraDataList*)&actor->extraList;
    if (!extras)
        return;
    unsigned handle = HandleOf(marker);
    ExtraDataList_SetForcedLandingMarker(extras, &handle);
    actor->AddChange(kChangedForcedLanding);
}
