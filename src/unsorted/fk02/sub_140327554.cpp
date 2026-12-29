// name: BGSMusicTrackFormWrapper::~BGSMusicTrackFormWrapper`adjustor{32}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BSIMusicTrack())
// Adjuster thunk (-0x20) forwarding to sub_140327560.
#include "types/BGSMusicTrackFormWrapper.h"
#include "skd_derived.h"

extern "C" BGSMusicTrackFormWrapper* sub_140327554(BSIMusicTrack* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BGSMusicTrackFormWrapper*)SKD_DERIVED(BGSMusicTrackFormWrapper, subobject)->DeletingDtor(deleteFlags);
}
