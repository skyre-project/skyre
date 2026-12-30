// BGSMusicTrackFormWrapper: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSMusicTrackFormWrapper.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSMusicTrackFormWrapper.cpp.
#include "types/BGSMusicTrackManager.h"
#include "types/TESForm.h"
#include "types/BGSMusicTrack.h"
#include "types/BGSMusicTrackFormWrapper.h"
#include "global_names.h"  // global names
namespace {
// Struct_140327130_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140327130_entry {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* listener;                        // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140327130_entry) == 0x18, "Struct_140327130_entry layout");
}
extern "C" char DAT_141833f90[];
extern "C" char DAT_141834170[];
extern "C" char DAT_141833cc8[];
extern "C" BGSMusicTrackManager* BGSMusicTrackFormWrapper_GetSingleton(void* self);  // 1403276e0
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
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
        BGSMusicTrackManager* listenerMap = BGSMusicTrackFormWrapper_GetSingleton(track);  // src: GUESS (low)
        unsigned hashKey;  // src: GUESS (low)
        BSCRC32_CRC_4Bytes(&hashKey, trackId);
        char* buckets = (char*)listenerMap->listenerMap;  // src: GUESS (medium)
        if (buckets) {
            unsigned long long bucketIdx = (unsigned long long)(listenerMap->listenerMapCapacity - 1) & (unsigned long long)hashKey;  // src: GUESS (medium)
            Struct_140327130_entry* entry = (Struct_140327130_entry*)(buckets + 0x18 * bucketIdx);  // src: GUESS (medium)
            for (bool isLastEntry = entry->next == 0; !isLastEntry; isLastEntry = ((char*)entry == (char*)listenerMap->trackTable)) {
                if (entry->key == trackId) {
                    void* listener = entry->listener;  // src: GUESS (medium)
                    if (listener)
                        (*(void (**)(void*, void*))(*(char**)listener + 0x10))(listener, trackArg);
                    break;
                }
                entry = (Struct_140327130_entry*)entry->next;
            }
        }
        this->track = 0;
    }
    (*(void**)((char*)(this) + 0x20)) = BSIMusicTrack_vftable;
    return TESForm_dtor_e3350(this);
}
