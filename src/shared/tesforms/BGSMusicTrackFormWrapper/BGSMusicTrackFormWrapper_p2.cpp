// BGSMusicTrackFormWrapper: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSMusicTrackFormWrapper.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSMusicTrackFormWrapper.cpp.
#include "types/BGSMusicTrackManager.h"
#include "types/TESForm.h"
#include "types/BGSMusicTrack.h"
#include "types/BGSMusicTrackFormWrapper.h"
#include "creator_create.h"
#include "global_names.h"  // global names
extern "C" char DAT_141833f90[];
extern "C" char DAT_141834170[];
extern "C" char DAT_141833cc8[];
extern "C" BGSMusicTrackManager* BGSMusicTrackFormWrapper_GetSingleton(void* self);  // 1403276e0
extern "C" void TESForm_dtor_e3350(TESForm* self);  // 1401e3350

// sub_140327130  name: BGSMusicTrackFormWrapper::~BGSMusicTrackFormWrapper  // src: GUESS (confidence: high) (resets vtables, releases track listener from hash table, tail-calls base dtor)
// sub_140327130: BGSMusicTrackFormWrapper dtor (vtable reset, hash-table listener release, tail-call base dtor)
void BGSMusicTrackFormWrapper::Destruct() {
    SKD_FN(140327130);
    (*(void**)this) = BGSMusicTrackFormWrapper_vftable;
    (*(void**)((char*)(this) + 0x20)) = BGSMusicTrackFormWrapper_vftable_BSIMusicTrack;
    BGSMusicTrack* track = this->track;
    if (track) {
        // Release this ((void*)track)'s listener from the global hash table before dropping it.
        unsigned trackId = track->GetType();  // src: GUESS (medium)
        BGSMusicTrack* trackArg = this->track;  // src: GUESS (medium)
        creator_managers::DestroyWith<8>(BGSMusicTrackFormWrapper_GetSingleton(track), trackId, trackArg);
        this->track = 0;
    }
    (*(void**)((char*)(this) + 0x20)) = BSIMusicTrack_vftable;
    return TESForm_dtor_e3350(this);
}
