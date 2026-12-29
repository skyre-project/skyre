// BGSDialogueEvent: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSDialogueEvent.h
#include "types/BGSDialogueEvent.h"
#include "types/BGSLocation.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct TESObjectREFR;
namespace {
}
extern "C" int DAT_14219e55c;
extern "C" unsigned int* CreateRefHandle(void*, TESObjectREFR*);

// sub_140530450  name: BGSDialogueEvent::BGSDialogueEvent  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; BGSDialogueEvent::BGSDialogueEvent: stores a location and the handles of two references; stands beside BGSScriptEvent's constructor; the dialogue procedures send it as a story event)
// sub_140530450 -- pair-of-handles ctor: s = { a, handle(firstActorRef), handle(secondActorRef) } where a handle is the null handle
// for objects with a clear low-10 refcount field, else resolved by sub_14017e640.
long long* BGSDialogueEvent::Construct_140530450(BGSLocation* initial /* src: GUESS (low) */, TESObjectREFR* firstActorRef /* src: GUESS (medium) */, TESObjectREFR* secondActorRef /* src: GUESS (medium) */) {
    SKD_FN(140530450);
    BGSDialogueEvent* pair /* src: GUESS (medium) */ = this;
    int handle;  // src: GUESS (medium)
    *(long long*)&pair->actor1Handle = 0;
    ((long long*)pair)[0] = (long long)initial;
    // null handle when firstActorRef is absent or its low-10 refcount bits are clear
    if (firstActorRef == 0 || (firstActorRef->_refCount & 0x3ff) != 0) {
        CreateRefHandle(&handle, firstActorRef);
    } else {
        handle = BSUntypedPointerHandle_16_10_hNull;
    }
    pair->actor1Handle = handle;
    if (secondActorRef != 0 && (secondActorRef->_refCount & 0x3ff) == 0) {
        pair->actor2Handle = BSUntypedPointerHandle_16_10_hNull;
        return (long long*)pair;  // src: GUESS (low)
    }
    CreateRefHandle(&handle, secondActorRef);
    pair->actor2Handle = handle;
    return (long long*)pair;  // src: GUESS (low)
}
