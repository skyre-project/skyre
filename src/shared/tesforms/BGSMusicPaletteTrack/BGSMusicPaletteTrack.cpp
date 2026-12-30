// BGSMusicPaletteTrack: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSMusicPaletteTrack.h
#include "types/BGSMusicTrack.h"
#include <windows.h>
#include "types/BGSMusicPaletteTrack.h"
#include "types/TESFile.h"
#include <intrin.h>
#include "types/TESForm.h"
#include <stdint.h>
#include "types/BSIMusicTrack.h"
#include "skd_ints.h"
#include "types/_nested.h"
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_140324d80_layerBase: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140324d80_layerBase {
    unsigned char _pad_0[0x10];
    int trackCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140324d80_layerBase) == 0x18, "Struct_140324d80_layerBase layout");
}

namespace {
// Struct_1403249b0_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403249b0_arr {
    void* formIDs;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403249b0_arr) == 0x18, "Struct_1403249b0_arr layout");
}
extern "C" char DAT_141833750[];
extern "C" void BGSMusicPaletteTrack_Init(void* p);  // 1403252b0
extern "C" void BGSMusicPaletteTrack_dtor_25320(void* p);  // 140325320
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" bool BGSMusicTrack_IsConditionChunk(char* self, unsigned tag);  // 140326de0
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);  // 140cddfd0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
namespace {
struct AllocFn {
    void* vt;  // src: GUESS (medium)
    void* arr;  // src: GUESS (medium)
    AllocFn(void* a /* src: GUESS (low) */) : vt((void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), arr(a) {}
    ~AllocFn() { vt = BSTArrayBase_IAllocatorFunctor_vftable; }
};
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(unsigned* hdr, TESFile* ctx);  // 1401e6d00
extern "C" void BGSMusicTrack_InitItem(char* a);  // 140326dc0
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
namespace {
struct FormArray {
    unsigned long long* data;
    unsigned cap;
    unsigned pad;
    unsigned size;
    unsigned pad2;
};
}
extern "C" unsigned int BSAudioUtil_SecondsToMilliseconds(float);  // 140cd4820
extern "C" unsigned char SelectRandomPassingEntry(unsigned int* out, void* p, bool b, unsigned int idx);  // 14055a530
extern "C" __declspec(dllimport) DWORD GetTickCount(void);
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" unsigned int DAT_1431df618;
extern "C" char DAT_1418337b8[];
extern "C" int BSCRC32_GenerateCRC_e2240(unsigned* out, const char* s, int mode);  // 140ce2240
#pragma comment(linker, "/alternatename:DAT_1431df618=DAT_1431df618")
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

// sub_140324930  name: BGSMusicPaletteTrack::BGSMusicPaletteTrack  // src: EXE (RTTI BGSMusicPaletteTrack; constructor stores vtbl_141833750)
// BGSMusicPaletteTrack::BGSMusicPaletteTrack() -- base ctor, vtable, 3x0x18 array at +0x20, init tail fields
BGSMusicPaletteTrack* BGSMusicPaletteTrack::Construct_140324930() {
    SKD_FN(140324930);
    try {
        this->Construct();
        (*(void**)this) = BGSMusicPaletteTrack_vftable;
        EHVectorConstructorIterator(this->layers, 0x18, 3, BGSMusicPaletteTrack_Init, BGSMusicPaletteTrack_dtor_25320);
        // duration and fadeOutTime are cleared together as one 8-byte store
        *(unsigned long long*)&this->duration = 0;
        this->playTime = 0;
        this->pauseTime = 0;
        // playingIndexes[0..1] set to -1 as one 8-byte store
        *(unsigned long long*)this->playingIndexes = 0xFFFFFFFFFFFFFFFFULL;
        *(unsigned int*)&this->playingIndexes[2] = 0xFFFFFFFF;
    } catch (...) {
        throw;
    }
    return this;
}

// sub_1403249b0  name: BGSMusicPaletteTrack::Load  // src: COMMONLIB (vtable slot 0xc: void Load(TESFile* a_mod) override)
// sub_1403249b0: BGSMusicPaletteTrack::Load record loop -- reads subrecord tags from the stream a2:
// 'CITC' goes to the shared handler (sub_140326df0), 'DNAM' -> u32 at +0x78, 'SNAM'-derived tag -> u32 at +0x74,
// and the array tag fills 0x18-stride BSTArray<u64> slots (at +0x20) from a scrap buffer of form ids, a zero id
// advancing to the next slot.  Always returns 0.
char BGSMusicPaletteTrack::Load_1403249b0(TESFile* mod) {
    SKD_FN(1403249b0);
    // subrecord tag of the current record (GetCurrentSubRecordType)
    unsigned tag = mod->GetCurrentSubRecordType();  // src: GUESS (medium)
    while (tag) {
        // 'CITC' and friends: shared handler (BGSMusicSingleTrack::LoadConditions)
        if (BGSMusicTrack_IsConditionChunk((char*)this, tag)) {
            this->LoadConditions(mod);
        } else {
            unsigned t = tag - 0x4D414E44;  // src: GUESS (medium)
            if (t == 0) {
                // DNAM: u32 stored at +0x78 (byte-swapped when the file is big-endian)
                mod->ReadData(&this->fadeOutTime, 4);
                if (*(char*)&mod->isBigEndian)
                    *(unsigned int*)&this->fadeOutTime = _byteswap_ulong((*(unsigned*)&this->fadeOutTime));
            } else {
                t -= 0xF;
                if (t == 0) {
                    unsigned sz = mod->actualChunkSize;  // src: GUESS (medium)
                    unsigned cnt = sz >> 2;  // src: GUESS (medium)
                    unsigned slot = 0;  // src: GUESS (medium)
                    unsigned* buf;  // src: GUESS (medium) [retyped buf -> unsigned*: GUESS (confidence: low), read off the code]
                    MemoryManager_AutoScrapBuffer_ctor((unsigned long long*)&buf, sz, 8);
                    unsigned* ids = buf;  // src: GUESS (medium)
                    mod->ReadData(ids, cnt * 4);
                    if (*(char*)&mod->isBigEndian) {
                        for (unsigned i = 0; i < cnt; ++i)  // src: GUESS (high)
                            ids[i] = _byteswap_ulong(ids[i]);
                    }
                    for (unsigned long long i = 0; i < cnt; ++i) {  // src: GUESS (high)
                        unsigned id = ids[i];  // src: GUESS (medium)
                        if (id) {
                            Struct_1403249b0_arr* arr = &((Struct_1403249b0_arr*)this->layers)[slot];  // src: GUESS (medium)
                            unsigned idx;  // src: GUESS (medium)
                            {
                                AllocFn f(((char*)arr));  // src: GUESS (medium)
                                idx = BSTArrayBase_AddUninitialized((unsigned*)&arr->count, &f, arr->capacity, 8);
                            }
                            ((unsigned long long*)arr->formIDs)[idx] = id;
                        } else {
                            // zero id ends the current slot
                            ++slot;
                        }
                    }
                    MemoryManager_AutoScrapBuffer_dtor((unsigned long long*)&buf);
                } else if (t == 0x912FDF3) {
                    // SNAM-derived tag: u32 stored at +0x74
                    mod->ReadData(&this->duration, 4);
                    if (*(char*)&mod->isBigEndian)
                        *(unsigned int*)&this->duration = _byteswap_ulong((*(unsigned*)&this->duration));
                }
            }
        }
        // advance to the next subrecord (SeekNextSubrecord); stop at end of record
        if (!mod->NextChunk())
            return 0;
        tag = mod->GetCurrentSubRecordType();
    }
    return 0;
}

// sub_140324bd0  name: BGSMusicPaletteTrack::InitItem  // src: COMMONLIB (vtable slot 0xb: void InitItem(TESForm* a_form) override)
// Reconstructs sub_140324bd0: resolves form IDs in 3 arrays and removes null entries.
void BGSMusicPaletteTrack::InitItem(TESForm* form /* src: GUESS (high) */) {
    SKD_FN(140324bd0);
    FormArray* arrays = (FormArray*)&this->layers[0];  // src: GUESS (high) layers[3] at 0x20
    unsigned formId = 0;  // src: GUESS (medium)

    FormArray* arr = arrays;  // src: GUESS (medium)
    s64 count = 3;  // src: GUESS (medium)
    do {
        unsigned n = arr->size;  // src: GUESS (medium)
        if (n) {
            unsigned long long* cur = arr->data;  // src: GUESS (medium)
            unsigned long long* end = cur + n;  // src: GUESS (medium)
            for (; cur != end; ++cur) {
                unsigned long long val = *cur;  // src: GUESS (medium)
                if (val) {
                    formId = val;
                    TESForm* resolved = (TESForm*)val;  // src: GUESS (low)
                    if ((unsigned)val && form) {
                        TESFile* mod = TESForm_GetFile(form, -1);  // src: GUESS (low)
                        TESForm_AddCompileIndex(&formId, mod);  // TESForm::AddCompileIndex
                        resolved = TESForm_GetFormByNumericID(formId);
                    }
                    *cur = resolved ? ((unsigned long long)resolved + 0x20) : 0;
                }
            }
        }
        ++arr;
    } while (--count);

    arr = arrays;
    count = 3;
    do {
        unsigned n = arr->size;  // src: GUESS (medium)
        unsigned long long* cur = n ? arr->data : nullptr;  // src: GUESS (medium)
        while (true) {
            unsigned long long* end;  // src: GUESS (medium)
            if (n) {
                end = arr->data + n;
            } else {
                end = nullptr;
                n = 0;
            }
            if (cur == end)
                break;
            if (*cur) {
                ++cur;
            } else {
                unsigned long long* base = arr->data;  // src: GUESS (medium)
                int idx = cur - base;  // src: GUESS (medium)
                if (n == 1) {
                    if (base) {
                        arr->size = 0;
                        n = 0;
                    }
                } else {
                    BSTArrayBase_MoveItems(&arr->size, (char*)base, idx, idx + 1, arr->size - idx - 1, 8);
                    n = --arr->size;
                }
                if (n) {
                    cur = arr->data + (unsigned)idx;
                } else {
                    n = 0;
                    cur = nullptr;
                }
            }
        }
        ++arr;
    } while (--count);

    ((void (*)(char*, char*))BGSMusicTrack_InitItem)((char*)this, (char*)form);
    float f = this->duration;  // src: GUESS (medium)
    if (f < this->fadeOutTime) {
        this->fadeOutTime = f;
    }
}

// sub_140324d80  name: BGSMusicPaletteTrack::DoUpdate  // src: COMMONLIB (vtable slot 0x1: void DoUpdate() override)
// sub_140324d80: poll child-state table at +0x20/+0x68, advance timeout state, return vfunc result.
int BGSMusicPaletteTrack::DoUpdate_140324d80() {
    SKD_FN(140324d80);
    uint64_t durationTicks = BSAudioUtil_SecondsToMilliseconds(this->duration);  // src: GUESS (medium) converted duration in ticks
    int status = 0;  // src: GUESS (high) returned music status
    if (((unsigned int (*)(void*))(*(const BGSMusicPaletteTrack_vtbl**)this)->GetMusicStatus)(this) == 3 ||
        ((unsigned int (*)(void*))(*(const BGSMusicPaletteTrack_vtbl**)this)->GetMusicStatus)(this) == 4) {
        status = ((unsigned int (*)(void*))(*(const BGSMusicPaletteTrack_vtbl**)this)->GetMusicStatus)(this);
        if (status == 3) {
            // Playing: move to finished once the play time has elapsed.
            unsigned int tick = GetTickCount();  // src: GUESS (medium) current tick count
            if ((uint64_t)tick - this->playTime > durationTicks)
                this->trackStatus = 4;
        }
    } else {
        int32_t* layerIndex = this->playingIndexes;  // src: GUESS (high) per-layer playing index
        Struct_140324d80_layerBase* layerBase = (Struct_140324d80_layerBase*)this->layers;  // src: GUESS (high) layer array base
        char* layerCursor = (char*)this->layers;  // src: GUESS (medium) walks layer slots for out-param
        int remaining = 3;  // src: GUESS (high) layer loop counter
        do {
            bool layerDone;  // src: GUESS (medium) layer has no active child or child finished
            if (*layerIndex < 0) {
                layerDone = true;
            } else {
                BSIMusicTrack* track1 = (BSIMusicTrack*)(*(void***)layerBase)[(unsigned int)*layerIndex];  // src: GUESS (medium) layer child track
                track1->DoUpdate();
                void* track2 = (*(void***)layerBase)[(unsigned int)*layerIndex];  // src: GUESS (medium) layer child track
                layerDone = ((unsigned int (*)(void*))(*(const BSIMusicTrack_vtbl**)track2)->GetMusicStatus)(track2) == 4;
            }
            unsigned int newIndex = 0xFFFFFFFF;  // src: GUESS (medium) out index from helper
            if (layerDone) {
                bool hasMultiple = layerBase->trackCount > 1;  // src: GUESS (low) layer has more than one entry
                if (SelectRandomPassingEntry(&newIndex, layerCursor, hasMultiple, *layerIndex)) {
                    *layerIndex = newIndex;
                    BSIMusicTrack* track3 = (BSIMusicTrack*)(*(void***)layerBase)[newIndex];  // src: GUESS (medium) new layer child track
                    track3->DoPlay();
                }
            }
            layerCursor += 0x18;
            ++layerIndex;
            ++layerBase;
            --remaining;
        } while (remaining);
        status = ((unsigned int (*)(void*))(*(const BGSMusicPaletteTrack_vtbl**)this)->GetMusicStatus)(this);
        if (status == 1) {
            // Ducking/fade-out: finish once the fade window has passed.
            unsigned int tick = GetTickCount();  // src: GUESS (medium) current tick count
            unsigned int fadeLimit = (unsigned int)durationTicks - BSAudioUtil_SecondsToMilliseconds(this->fadeOutTime);  // src: GUESS (medium) fade cutoff
            uint64_t elapsed = (uint64_t)tick - this->playTime;  // src: GUESS (medium) elapsed ticks since play
            if (elapsed > (uint64_t)fadeLimit)
                this->DoFinish(false, this->fadeOutTime);
        }
    }
    return status;  // src: GUESS (low)
}

// sub_140324f00  name: BGSMusicPaletteTrack::DoPlay  // src: COMMONLIB (vtable slot 0x2: void DoPlay() override)
// sub_140324f00: GetTickCount-driven update of 3 slots (index table at +0x68, objects at +0x20), then virtual dispatch on valid slots.
void BGSMusicPaletteTrack::DoPlay() {
    SKD_FN(140324f00);
    unsigned long long tick = GetTickCount();  // src: GUESS (high) (GetTickCount result, current time)
    long long newPlayTime;  // src: GUESS (medium) (value written to playTime)
    long long ret;  // src: GUESS (medium) (return value, last dispatch result)
    if (((unsigned int (*)(void*))(*(const BGSMusicPaletteTrack_vtbl**)this)->GetMusicStatus)(this) == 2) {
        newPlayTime = tick + this->playTime - this->pauseTime;
    } else {
        int32_t* indexPtr = this->playingIndexes;  // src: GUESS (medium) (playingIndexes table walker)
        unsigned int* countPtr = &this->layers[0].size;  // src: GUESS (low) (layer count field inside BSTArray)
        long long i = 3;  // src: GUESS (medium) (loop counter over 3 slots)
        unsigned int outIndex = 0xFFFFFFFF;  // src: GUESS (low) (index out-param)
        char* layer = (char*)this->layers;  // src: GUESS (medium) (current layer array)
        do {
            bool hasMany = *countPtr > 1u;  // src: GUESS (low) (layer has more than one entry)
            char ok = ((char (*)(unsigned int* out, void* p, bool b, int idx))SelectRandomPassingEntry)(&outIndex, layer, hasMany, *indexPtr);  // src: GUESS (low)
            countPtr += 6;
            unsigned int index = 0xFFFFFFFF;  // src: GUESS (low) (resolved index or sentinel)
            ++indexPtr;
            if (ok) index = outIndex;
            layer += 0x18;
            indexPtr[-1] = index;
            --i;
        } while (i);
        newPlayTime = tick;
    }
    this->playTime = newPlayTime;
    char* layerArrayPtr = (char*)this->layers;  // src: GUESS (medium) (walks layer arrays)
    unsigned int* slotIndexPtr = (unsigned int*)this->playingIndexes;  // src: GUESS (medium) (walks playing indexes)
    long long n = 3;  // src: GUESS (medium) (loop counter over 3 slots)
    do {
        ret = *slotIndexPtr;
        if ((int)ret >= 0) {
            char* arr = *(char**)layerArrayPtr;
            char* obj = *ARRAY_ELEMENT(char*, arr, (unsigned int)ret);  // src: GUESS (low)
            ret = ((long long (*)(void*))(*(const BSIMusicTrack_vtbl**)obj)->DoPlay)(obj);
        }
        ++slotIndexPtr;
        layerArrayPtr += 0x18;
        --n;
    } while (n);
    this->trackStatus = 1;
    return;  // src: GUESS (low)
}

// sub_140325000  name: BGSMusicPaletteTrack::DoPause  // src: COMMONLIB (vtable slot 0x3: void DoPause() override)
// sub_140325000: poll three objects via vfunc+0x18 (indexed by a1+0x68 table), then store GetTickCount() at a1+0x88 and set a1+8=2.
void BGSMusicPaletteTrack::DoPause() {
    SKD_FN(140325000);
    void** layer = (void**)this->layers;  // walks the three layer arrays, stride 0x18 (src: GUESS (low))
    int* playingIndex = this->playingIndexes;  // src: GUESS (medium) per-layer playing index
    s64 remaining = 3;  // src: GUESS (high) loop count over the 3 layers
    do {
        if (*playingIndex >= 0) {
            BSIMusicTrack* track = (BSIMusicTrack*)((void**)*layer)[(unsigned)*playingIndex];  // src: GUESS (low) layer track object
            track->DoPause();
        }
        ++playingIndex;
        layer += 3;
        --remaining;
    } while (remaining);
    unsigned long long tick = GetTickCount();  // src: GUESS (high) ((unsigned long (*)())GetTickCount)() result
    this->pauseTime = (unsigned int)tick;  // store low 32 bits of the tick as the pause timestamp
    this->trackStatus = 2;
    return;  // src: GUESS (low)
}

// sub_140325080  name: BGSMusicPaletteTrack::DoFinish  // src: COMMONLIB (vtable slot 0x4: void DoFinish(bool a_arg1, float a_arg2) override)
__int64 BGSMusicPaletteTrack::DoFinish(unsigned char immediate /* src: GUESS (medium) */, float fadeTime /* src: GUESS (medium) */) {
    SKD_FN(140325080);
    __int64 lastResult;  // src: GUESS (high) return value of last layer DoFinish call
    char* layerArr = (char*)this->layers;  // layers[] stride 0x18 (src: GUESS (low))
    unsigned int* indexPtr = (unsigned int*)this->playingIndexes;  // playingIndexes[], read unsigned as in original (src: GUESS (low))
    int remaining = 3;  // src: GUESS (high) three music layers
    do {
        lastResult = *indexPtr;
        // a negative index means no layer is playing in this slot
        if ((int)lastResult >= 0) {
            BSIMusicTrack* track = ((BSIMusicTrack**)(*(char**)layerArr))[(unsigned long long)(unsigned int)lastResult];  // src: GUESS (medium)
            lastResult = ((__int64 (*)(void*, unsigned int, float))(*(const BSIMusicTrack_vtbl**)(track))->DoFinish)(track, immediate, fadeTime);
        }
        ++indexPtr;
        layerArr += 0x18;
        --remaining;
    } while (remaining);
    this->trackStatus = 3;
    return lastResult;  // src: GUESS (low)
}

// sub_140325490  name: BGSMusicPaletteTrack::~BGSMusicPaletteTrack  // src: COMMONLIB (vtable slot 0x0: ~BGSMusicPaletteTrack() override)
// sub_140325490: scalar deleting dtor (vector-destruct +0x20 array, base dtor, optional delete)
BGSMusicPaletteTrack* BGSMusicPaletteTrack::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140325490);
    CRT_EHVectorDestructorIterator(this->layers, 0x18, 3, BGSMusicPaletteTrack_dtor_25320);
    this->Destruct();
    if (((unsigned char)deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x90);
    return this;
}

// sub_140325570  name: BGSMusicPaletteTrack::GetType  // src: COMMONLIB (vtable slot 0x6: TrackType GetType() const override)
unsigned BGSMusicPaletteTrack::GetType() {
    SKD_FN(140325570);
    if (!uiPaletteClassKey) {
        BSCRC32_GenerateCRC_e2240(&uiPaletteClassKey, str_BGSMusicPaletteTrack, 0);
    }
    return (int)uiPaletteClassKey;
}

// sub_1403248f0  name: BGSMusicPaletteTrack::GetTrackTypeS  // src: LE_MAP (?GetTrackTypeS@BGSMusicPaletteTrack@@SAIXZ, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_1403248f0: lazy-init getter for the BGSMusicPaletteTrack type id (DAT_1431df618).
// static
unsigned int BGSMusicPaletteTrack::GetTrackTypeS() {
    SKD_FN(1403248f0);
    unsigned int typeId = uiPaletteClassKey;  // src: GUESS (medium) cached type id, 0 until first lookup
    if (!typeId) {
        // First call: resolve the type id by name and store it in the global.
        ((int (*)(unsigned* out /* src: GUESS (medium) */, const char* name /* src: GUESS (medium) */, int mode /* src: GUESS (low) */))BSCRC32_GenerateCRC_e2240)(&uiPaletteClassKey, "BGSMusicPaletteTrack", 0);
        return uiPaletteClassKey;
    }
    return typeId;  // src: GUESS (low)
}

// sub_140325320  name: BGSMusicPaletteTrack::~BGSMusicPaletteTrack  // src: FO4_PDB (??1BGSMusicPaletteTrack@@UEAA@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 10.6, 2.2 above the next one)
// sub_140325320: conditional release of a1's holder, reset dword at +0x10, then tail-call sub_140ce0f30.
void BGSMusicPaletteTrack::Destruct_140325320() {
    SKD_FN(140325320);
    clib::BSTArray<void>* array /* src: GUESS (high) */ = (clib::BSTArray<void>*)this;
    try {
        if (array->data) {
            // release the held block, then clear the size dword
            BSTArrayHeapAllocator_Deallocate(array);
            array->size = 0;
            BSTArrayBase_dtor_e0ca0();
        } else {
            BSTArrayBase_dtor_e0ca0();
        }
    } catch (...) {
        throw;
    }
    BSTArrayHeapAllocator_dtor();
}

// sub_140325550  name: BGSMusicPaletteTrack::GetDurationImpl  // src: COMMONLIB (vtable slot 0x5)
float BGSMusicPaletteTrack::GetDurationImpl() {
    SKD_FN(140325550);
    return this->duration;
}
