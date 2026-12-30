// BGSMusicType: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSMusicType.h
#include "types/MemoryManager.h"
#include "placeholder_slots.h"
#include "types/BSIMusicTrack.h"
#include <stdint.h>
#include "types/BGSMusicType.h"
#include "types/ScrapHeap.h"
#include "types/TESFile.h"
#include "form_create_load_mem_field.h"
#include "types/TESForm.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140328410_p: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140328410_p {
    unsigned char _pad_0[0x1A];
    signed char formType;  // 1A  src: GUESS (low) (field of BGSMusicTrackFormWrapper)
    unsigned char _pad_1B[0x5];
    unsigned char musicTrack[0x8];  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140328410_p) == 0x28, "Struct_140328410_p layout");
}

// Opaque_1403280e0_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403280e0_p;

namespace {
// Struct_140327c10_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140327c10_a1 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x8];
    unsigned int unk14;                 // 14
    void* unk18;                        // 18
    unsigned char _pad_20[0x8];
    unsigned int unk28;  // 28
    unsigned char _pad_2C[0x4];
    void* unk30;  // 30
    unsigned char _pad_38[0x8];
    unsigned int unk40;  // 40
    unsigned char _pad_44[0x4];
    int unk48;  // 48
    unsigned char _pad_4C[0x4];
};
static_assert(sizeof(Struct_140327c10_a1) == 0x50, "Struct_140327c10_a1 layout");
}

namespace {
// Struct_140327e70_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140327e70_self {
    unsigned char _pad_0[0x10];
    float unk10;                        // 10
    unsigned int unk14;                 // 14
    unsigned char _pad_18[0x18];
    void* unk30;  // 30
    unsigned char _pad_38[0x10];
    int unk48;  // 48
    unsigned char _pad_4C[0x4];
};
static_assert(sizeof(Struct_140327e70_self) == 0x50, "Struct_140327e70_self layout");
}
struct IAllocatorFunctor {
    void** vptr;
    void* alloc;
};
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(unsigned* minp, void*** alloc, unsigned cur, unsigned req, int extra);  // 140ce0c10
extern "C" char* MersenneTwister_ctor(char* a);  // 140ce4400
extern "C" unsigned BSRandom_UnsignedInt(unsigned* rng, unsigned n);  // 140ce44e0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void AtExit_SharedRandomGenerator();  // 14173f640
extern "C" void* vtbl_1417e16e8;
extern "C" void* vtbl_1417e1408;
extern "C" unsigned DAT_14219e810[];
extern "C" int DAT_14219f1dc;
extern "C" __declspec(thread) int _Init_thread_epoch;
namespace {
struct TagScope_140327a40 {
    unsigned old;
    __forceinline TagScope_140327a40(unsigned tag) {
        old = tls_memContext;
        tls_memContext = tag;
    }
    __forceinline ~TagScope_140327a40() {
        tls_memContext = old;
    }
};

struct Functor : IAllocatorFunctor {
    __forceinline Functor(void* a) {
        vptr = &vtbl_1417e16e8;
        alloc = a;
    }
    __forceinline ~Functor() {
        vptr = &vtbl_1417e1408;
    }
};
}
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" bool CollectMatchingIndices(char* array, char* scrapOwner, bool useSkipIndex, int skipIndex);  // 14055a440
extern "C" bool SelectRandomPassingEntry(char* outPick, char* list, bool skipSet, unsigned skipIndex);  // 14055a530
extern "C" unsigned BSTArray_PushBack4(char* array, unsigned* item);  // 1403287b0
namespace {
struct ScrapArr {  // allocator, data, capacity, (pad), size
    void* alloc;
    int* data;
    int cap;
    int pad;
    unsigned size;
};
}
extern "C" char DAT_141b5be68[];
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" char BSTArrayHeapAllocator_Allocate(void*, unsigned, int);  // 140ce0cd0
struct MemoryManager;
extern "C" char BSTArrayHeapAllocator_Reallocate(void*, unsigned, unsigned, int, int, int);  // 140ce0d50
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(unsigned* hdr, long long ctx);  // 1401e6d00
extern "C" void* RTDynamicCast_a97da(void* obj, long fromOff, void* from, void* to, int isRef);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420e7900[];
extern "C" void BSFixedString_write(void* dst, void* src);  // 140eb1120
extern "C" void* TESForm_dtor_e3350(void** self);  // 1401e3350
extern "C" void BSIMusicType_dtor_285e0(void* self);  // 1403285e0
extern "C" void BSFixedString_Release(char** str);  // 140eb1100
extern "C" void operator_delete_sized(__int64 aw1, unsigned long long);  // 1415a743c
extern "C" char vtbl_1418344d8[];
extern "C" char vtbl_1418346b8[];
namespace {
struct Base0 {
    void* vftbl;
    char pad[0x18];
    ~Base0() { TESForm_dtor_e3350(&vftbl); }
};
struct Base20 {
    void* vftbl;
    ~Base20() { BSIMusicType_dtor_285e0(this); }
};
struct Member70 {
    char* str;
    ~Member70() { BSFixedString_Release(&str); }
};
struct BGSMusicTypeDtor : Base0 {
    Base20 b20;
    uint32_t f28;
    uint8_t f2c;
    uint8_t pad2d;
    uint16_t f2e;
    uint64_t f30;
    void* arr38;
    uint64_t f40;
    uint32_t f48;
    uint32_t pad4c;
    void* arr50;
    uint64_t f58;
    uint32_t f60;
    uint32_t pad64;
    uint64_t f68;
    Member70 m70;

    __forceinline ~BGSMusicTypeDtor() {
        vftbl = vtbl_1418344d8;
        b20.vftbl = vtbl_1418346b8;
        if (arr50) {
            BSTArrayHeapAllocator_Deallocate(&arr50);
            f60 = 0;
        }
        if (arr38) {
            BSTArrayHeapAllocator_Deallocate(&arr38);
            f48 = 0;
        }
        f30 = 0;
        f28 = 0;
        f2c = 0x32;
        f2e = 0;
    }
};
}

// sub_1403279b0  name: BGSMusicType::DoUpdate  // src: COMMONLIB (vtable slot 0x0: void DoUpdate() override)
int BGSMusicType::DoUpdate() {
    SKD_FN(1403279b0);
    // `this` is the BSIMusicType sub-object at +0x20 (retail: BGSMusicType's vtable for BSIMusicType, slot 0x0); the object is `outer`
    BGSMusicType* outer = reinterpret_cast<BGSMusicType*>(reinterpret_cast<char*>(this) - 0x20);
    if (outer->tracks.size == 0) {
        outer->typeStatus = 4;  // no tracks: finished at once
        return 4;
    }
    // current track: its slot 8 = GetMusicStatus, slot 1 = DoUpdate
    auto currentTrack = [outer]() {
        return ((char**)outer->tracks.data)[outer->currentTrackIndex];
    };
    auto trackStatus = [](char* track) { return ((int (*)(void*))(*(const BSIMusicTrack_vtbl**)track)->GetMusicStatus)(track); };
    int status = outer->typeStatus;
    if ((unsigned)(status - 3) > 1) {  // not finishing (3) / finished (4)
        if (trackStatus(currentTrack()) == 4) {  // the playing track ended
            // a one-shot type (flags bit 0) is done: mark it (0x10) and finish (4) so BSMusicManager::
            // UpdateCurrentMusicState pops it; a looping type goes back to 0 and plays its next track.
            // (This store was lost -- `typeStatus = typeStatus` -- so music stopped after one track and one-shot
            // types such as the discovery music never left the stack; 2026-12-19.)
            if (*(unsigned char*)&outer->flags & 1) {
                *(int*)&outer->flags |= 0x10;
                outer->typeStatus = 4;
            } else {
                outer->typeStatus = 0;
            }
        }
    } else if (status == 3) {
        outer->typeStatus = trackStatus(currentTrack());  // finishing: follow the track's fade-out
    }
    char* track = currentTrack();
    return ((int (*)(void*))(*(const BSIMusicTrack_vtbl**)track)->DoUpdate)(track);  // track DoUpdate
}

// sub_140327a40  name: BGSMusicType::DoPrepare  // src: COMMONLIB (vtable slot 0x6: void DoPrepare() override)
// sub_140327a40: populate and shuffle music track index array
unsigned int BGSMusicType::DoPrepare_140327a40() {
    SKD_FN(140327a40);
    unsigned int* self = (unsigned int*)this;
    TagScope_140327a40 tag(0x2E);
    unsigned int trackIdx = 0;  // src: GUESS (medium) loop index filling the order array
    self[0x12] = 0;
    unsigned int flagBits = self[2] >> 2;  // src: GUESS (low) bit 0 gates the shuffle
    if ((flagBits & 1) != 0 && self[0xA] == 0) {
        unsigned int reqCount = self[0x10];  // src: GUESS (medium) requested capacity
        unsigned int* indexArr = self + 6;  // src: GUESS (low) index array block
        if (self[8] > reqCount)
            reqCount = self[8];
        {
            Functor fn(indexArr);
            BSTArrayBase_SetAllocSize(indexArr + 4, &fn.vptr, indexArr[2], reqCount, 4);
        }
        if (self[0x10] > 0) {
            do {
                unsigned int idx;
                {
                    Functor fn(indexArr);
                    idx = BSTArrayBase_AddUninitialized(indexArr + 4, &fn, indexArr[2], 4);
                }
                if (idx != 0xFFFFFFFF)
                    (*(unsigned int**)indexArr)[idx] = trackIdx;
                ++trackIdx;
            } while (trackIdx < self[0x10]);
        }
        flagBits = self[2] >> 3;
        if ((flagBits & 1) == 0) {
            unsigned int arrCount = indexArr[4];  // src: GUESS (medium) element count
            if (arrCount > 1) {
                unsigned int lastIdx = arrCount - 1;  // src: GUESS (medium) Fisher-Yates cursor
                if (lastIdx != 0) {
                    uintptr_t byteOffset = 4ULL * lastIdx;  // src: GUESS (medium) byte offset of lastIdx
                    do {
                        if (ImageSpaceEffectTemporalAA_Render_guard > _Init_thread_epoch) {
                            crt_Init_thread_header(&ImageSpaceEffectTemporalAA_Render_guard);
                            if (ImageSpaceEffectTemporalAA_Render_guard == -1) {
                                MersenneTwister_ctor((char*)g_MersenneTwister);
                                crt_atexit(AtExit_SharedRandomGenerator);
                                crt_Init_thread_footer(&ImageSpaceEffectTemporalAA_Render_guard);
                            }
                        }
                        unsigned int randIdx = BSRandom_UnsignedInt(g_MersenneTwister, lastIdx + 1);  // src: GUESS (high) RNG::NextUInt pick
                        char* arrData = *(char**)indexArr;  // src: GUESS (medium) array data pointer
                        unsigned int swapTmp = *(unsigned int*)(arrData + byteOffset);  // src: GUESS (medium) value being swapped
                        unsigned int* swapSlot = &((unsigned int*)arrData)[randIdx];  // src: GUESS (medium) random slot
                        flagBits = *swapSlot;
                        *(unsigned int*)(arrData + byteOffset) = flagBits;
                        *swapSlot = swapTmp;
                        byteOffset -= 4;
                        --lastIdx;
                    } while (lastIdx != 0);
                }
            }
        }
    }
    return flagBits;  // src: GUESS (low)
}

// sub_140327c10  name: BGSMusicType::DoPlay  // src: COMMONLIB (vtable slot 0x1: void DoPlay() override)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140327c10: BGSMusicType: advance the track-selection state at +0x48 (2 = keep playing, 4 = finished, 1 = playing).
// With flag 4 set in +8 the track list at +0x30 is queried (sub_14055a440) into a scrap array of ids and every entry of
// the id array at +0x18/+0x28 that matches one of them is removed (sub_140ce0980 shift, remembered in +0x14, appended back
// via sub_1403287b0); otherwise sub_14055a530 / the track's vslot 7 decide. On success the current track
// (+0x30[+0x14]) gets its vslot 2 called and the state becomes 1; otherwise 4.
void BGSMusicType::DoPlay_140327c10() {
    SKD_FN(140327c10);
    BGSMusicType* musicType = this;
    ScrapArr ids;
    ids.alloc = 0;
    ids.data = 0;
    ids.cap = 0;
    BSTArrayBase_ctor((char*)&ids.size);

    typedef void (*vfn_t)(void*);
    typedef char (*vfnb_t)(void*);
    bool toPlay = true;
    if ((int)musicType->trackHistory.size != 2) {
        if (((*(unsigned int*)&musicType->sourceFiles.array) & 4) != 0) {
            char removed = 0;
            if (!CollectMatchingIndices((char*)&(*(void**)&musicType->fadeTime), (char*)&ids, false, -1)) {
                musicType->trackHistory.size = 4;
                toPlay = false;
            } else {
                int* it = musicType->flags ? (int*)(*(void**)&musicType->inGameFormFlags) : 0;
                for (;;) {
                    unsigned n = musicType->flags;
                    int* end = n ? (int*)(&((unsigned int*)(*(void**)&musicType->inGameFormFlags))[n]) : 0;
                    if (it == end)
                        break;
                    if (removed)
                        goto play;
                    {
                        unsigned found = 0xFFFFFFFFu;
                        unsigned i = 0;
                        if (ids.size) {
                            int* p = ids.data;
                            while (found == 0xFFFFFFFFu) {
                                unsigned cur = i;
                                int v = *p;
                                ++i;
                                ++p;
                                found = cur;
                                if (v != *it)
                                    found = 0xFFFFFFFFu;
                                if (i >= ids.size)
                                    break;
                            }
                            if (found != 0xFFFFFFFFu) {
                                musicType->formID = *it;
                                char* data = (char*)(*(void**)&musicType->inGameFormFlags);
                                long long idx = ((char*)it - data) >> 2;
                                unsigned* cnt = &musicType->flags;
                                unsigned c = *cnt;
                                if (c == 1) {
                                    if (data) {
                                        *cnt = 0;
                                        c = 0;
                                    }
                                } else {
                                    BSTArrayBase_MoveItems(cnt, data, idx, (int)idx + 1, c - idx - 1, 4);
                                    c = --*cnt;
                                }
                                if (c)
                                    it = (int*)(&((unsigned int*)(*(void**)&musicType->inGameFormFlags))[(unsigned)idx]);
                                else
                                    it = 0;
                                BSTArray_PushBack4((char*)&(*(void**)&musicType->inGameFormFlags), &musicType->formID);
                                removed = 1;
                                continue;
                            }
                        }
                    }
                    ++it;
                }
                if (!removed) {
                    musicType->trackHistory.size = 4;
                    toPlay = false;
                }
            }
        } else {
            bool f = musicType->trackHistory.capacity > 1u;
            if (!SelectRandomPassingEntry((char*)&musicType->formID, (char*)&(*(void**)&musicType->fadeTime), f, musicType->formID)) {
                char* obj = ((char**)(*(void**)&musicType->fadeTime))[musicType->formID];
                if (!((char (*)(void*))(*(const BSIMusicTrack_vtbl**)obj)->TestCanPlay)(obj)) {  // class: GUESS (confidence: medium) (read, not recorded)
                    musicType->trackHistory.size = 4;
                    toPlay = false;
                }
            }
        }
    }
    if (toPlay) {
    play:
        char* obj = ((char**)(*(void**)&musicType->fadeTime))[musicType->formID];
        ((BSIMusicTrack*)obj)->DoPlay();
        musicType->trackHistory.size = 1;
    }
    if (ids.data) {
        BSScrapArrayAllocator_Deallocate(&ids);
        ids.size = 0;
    }
}

// sub_140327e40  name: BGSMusicType::DoPause  // src: COMMONLIB (vtable slot 0x2: void DoPause() override)
// sub_140327e40: call vtable slot +0x18 on the indexed child object, then set state field +0x48 to 2 and return the call result.
long long BGSMusicType::DoPause_140327e40() {
    SKD_FN(140327e40);
    // `this` is the BSIMusicType sub-object at +0x20 (retail: BGSMusicType's vtable for BSIMusicType, slot 0x2); the object is `outer`
    BGSMusicType* outer = reinterpret_cast<BGSMusicType*>(reinterpret_cast<char*>(this) - 0x20);
    BGSMusicType* self = this;
    BSIMusicTrack* obj = (BSIMusicTrack*)((char**)outer->tracks.data)[outer->currentTrackIndex];
    long long r = ((long long (*)(void*))(*(const BSIMusicTrack_vtbl**)obj)->DoPause)(obj);
    outer->typeStatus = 2;
    return r;
}

// sub_140327e70  name: BGSMusicType::DoFinish  // src: COMMONLIB (vtable slot 0x3: void DoFinish(bool a_arg1) override)
// locals: src: GUESS (confidence: medium) (named from their use)
int BGSMusicType::DoFinish() {
    SKD_FN(140327e70);
    BGSMusicType* self = (BGSMusicType*)((char*)this - 0x20);  // `this` is the BSIMusicType part
    unsigned idx = self->currentTrackIndex;
    char* arr = (char*)(*(void**)(float*)&self->tracks);
    BSIMusicTrack* o = ((BSIMusicTrack**)arr)[(unsigned long long)idx];
    float m = *(float*)(uint32_t*)&self->fadeTime;
    float c = *(float*)kFloat_4;
    m = m > c ? m : c;
    o->DoFinish(0, m);
    arr = (char*)(*(void**)(float*)&self->tracks);
    idx = self->currentTrackIndex;
    void* currentTrack = ((void**)arr)[(unsigned long long)idx];
    int r = ((int (*)(void*))(*(const BSIMusicTrack_vtbl**)currentTrack)->GetMusicStatus)(currentTrack);
    self->typeStatus = r;
    return r;
}

// sub_140328080  name: BGSMusicType::ClearData  // src: COMMONLIB (vtable slot 0x5: void ClearData() override)
// sub_140328080 -- reset: free the arrays at +0x50 / +0x38 (counts +0x60 / +0x48 zeroed), clear the scalar
// fields and set the byte at +0x2C to 0x32.
void BGSMusicType::ClearData() {
    SKD_FN(140328080);
    if (this->tracks.data) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->tracks);
        this->tracks.size = 0;
    }
    if (this->trackHistory.data) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->trackHistory);
        this->trackHistory.size = 0;
    }
    *(long long*)&this->fadeTime = 0;
    this->flags = 0;
    this->ducksOtherMusicBy = 0;
    this->priority = 0x32;
}

// sub_1403280e0  name: BGSMusicType::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// sub_1403280e0 -- BGSMusicType::Load (form vtbl[6]). Header, clear formFlags bit 3, then subrecords VMAD,
// OBND, EDID (scrap buffer -> SetEditorID under tag 0x65), FNAM (u32 flags at +0x28), PNAM (u32 split into
// a byte at +0x2c and a word at +0x2e), WNAM (u32 at +0x30) and TNAM (array of form-ids: the BSTArray<u64>
// at +0x50 is grown to count = size/4, the ids are read through a scrap-heap temporary, byte-swapped when
// the plugin is big-endian, and widened into the array). Always returns true.
bool BGSMusicType::Load(TESFile* mod) {
    SKD_FN(1403280e0);
    TESForm_LoadForm(this, mod);
    TESForm_SetInitialized(this, 0);
    int tag = mod->GetCurrentSubRecordType();
    if (tag != 0) {
        do {
            switch (tag) {
            case 0x44414d56:  // VMAD
                this->LoadVMData(mod);
                break;
            case 0x44494445: {  // EDID
                TagScope scope(0x65);
                ScrapBuf buf(mod->actualChunkSize, 8);
                Opaque_1403280e0_p* p = (Opaque_1403280e0_p*)buf.p;
                mod->ReadData(p, 0x200);
                this->SetFormEditorID((const char*)p);
                break;
            }
            case 0x444e424f:  // OBND
                this->LoadObjectBound(mod);
                break;
            case 0x4d414e46:  // FNAM
                mod->ReadData(&this->flags, 4);
                if (*(char*)&mod->isBigEndian) this->flags = _byteswap_ulong(this->flags);
                break;
            case 0x4d414e57:  // WNAM
                mod->ReadData(&this->fadeTime, 4);
                if (*(char*)&mod->isBigEndian) *(unsigned int*)&this->fadeTime = _byteswap_ulong((*(unsigned*)&this->fadeTime));
                break;
            case 0x4d414e50: {  // PNAM
                unsigned uitmp /* name src: FO4_PDB */ = 0;
                mod->ReadData(&uitmp, 4);
                if (*(char*)&mod->isBigEndian) uitmp = _byteswap_ulong(uitmp);
                this->priority = uitmp;
                this->ducksOtherMusicBy = uitmp >> 16;
                break;
            }
            case 0x4d414e54: {  // TNAM
                u64 bytes = mod->actualChunkSize;  // src: GUESS (confidence: low) (read off the code: bytes -> u64)
                unsigned n = mod->actualChunkSize >> 2;
                bool setSize = true;
                if (n != 0 && n != this->tracks.size && n > this->tracks.capacity) {
                    char r;
                    if (this->tracks.capacity)
                        r = BSTArrayHeapAllocator_Reallocate(&this->tracks, n, this->tracks.size, 0, 0, 8);
                    else
                        r = BSTArrayHeapAllocator_Allocate(&this->tracks, n, 8);
                    setSize = (r != 0);
                }
                if (setSize) this->tracks.size = n;
                if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);
                unsigned* ids = (unsigned*)heap->Allocate(bytes, 8);
                mod->ReadData(ids, bytes);
                unsigned i = 0;
                if (n != 0) {
                    unsigned* q = ids;
                    s64 off = 0;
                    do {
                        if (*(char*)&mod->isBigEndian) ids[i] = _byteswap_ulong(*q);
                        *(unsigned long long*)((long long)this->tracks.data + off) = *q;
                        ++i;
                        ++q;
                        off += 8;
                    } while (i < n);
                }
                if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);
                heap->Deallocate((unsigned long long)ids);
                break;
            }
            }
        } while (mod->NextChunk() && (tag = mod->GetCurrentSubRecordType()) != 0);
    }
    return true;
}

// sub_140328410  name: BGSMusicType::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140328410: filter the form-pointer array at +0x50 (count +0x60) by RTTI type byte 0x74, compact it, then finalize via sub_1401e60b0.
void BGSMusicType::InitItemImpl() {
    SKD_FN(140328410);
    unsigned int flags = this->formFlags;
    if ((unsigned char)(flags >> 3) & 1)
        return (void)(flags >> 3);
    unsigned int keptCount = 0;
    unsigned int tmpID /* name src: FO4_PDB */ = 0;
    int removedCount = 0;
    long long* cursor = 0;
    unsigned int trackCount = 0;
    if (this->tracks.size)
        cursor = (long long*)this->tracks.data;
    for (;;) {
        trackCount = this->tracks.size;
        long long* end = trackCount ? (long long*)this->tracks.data + trackCount : 0;
        if (end == cursor)
            break;
        s64 formId = *cursor;
        tmpID = formId;
        Struct_140328410_p* p = (Struct_140328410_p*)0;
        if ((unsigned int)formId != 0) {
            TESFile* r9 = TESForm_GetFile(this, -1);
            TESForm_AddCompileIndex(&tmpID, (long long)r9);
            TESForm* formRecord = TESForm_GetFormByNumericID(tmpID);
            p = (Struct_140328410_p*)(char*)RTDynamicCast_a97da(formRecord, 0, TESForm_TypeDescriptor, BGSMusicTrackFormWrapper_TypeDescriptor, 0);
        }
        if (p && p->formType == 0x74) {
            unsigned int writeIndex = keptCount++;
            ++cursor;
            ((long long*)this->tracks.data)[(long long)writeIndex] = (long long)(p->musicTrack);
        } else {
            ++removedCount;
            ++cursor;
        }
    }
    if (removedCount) {
        long long* base = (long long*)this->tracks.data;
        if (removedCount == (int)trackCount) {
            if (base)
                this->tracks.size = 0;
        } else {
            BSTArrayBase_MoveItems(&this->tracks.size, (char*)base, keptCount, removedCount + (int)keptCount, (int)trackCount - removedCount - (int)keptCount, 8);
            *(int*)&this->tracks.size -= removedCount;
        }
    }
    return (void)(((unsigned int (*)(char* a, char* b))TESForm_SetInitialized)((char*)this, (char*)(uintptr_t)1));
}

// sub_140328570  name: BGSMusicType::SetFormEditorID  // src: COMMONLIB (vtable slot 0x33: bool SetFormEditorID(const char* a_str) override)
// sub_140328570 -- BGSMusicType::SetEditorID (vtbl[51]): assign the BSFixedString at +0x70; returns true.
bool BGSMusicType::SetFormEditorID(const char* name__p) {
    SKD_FN(140328570);
    void* name = (void*)name__p;
    BSFixedString_write(&this->formEditorID, name);
    return true;
}

// sub_1403286a0  name: BGSMusicType::~BGSMusicType  // src: COMMONLIB (vtable slot 0x0: ~BGSMusicType() override)
// sub_1403286a0: BGSMusicType scalar deleting destructor
BGSMusicType* BGSMusicType::DeletingDtor(unsigned int flags) {
    SKD_FN(1403286a0);
    BGSMusicTypeDtor* self = (BGSMusicTypeDtor*)this;
    self->BGSMusicTypeDtor::~BGSMusicTypeDtor();
    if (flags & 1) {
        operator_delete_sized((__int64)self, 0x78);
    }
    return (BGSMusicType*)self;
}

// sub_140327ec0  name: BGSMusicType::DoApplyDuckingAttenuation  // src: FO4_PDB (order: between 140327e70 and 140328080; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 28, here 27)
// locals: src: GUESS (confidence: medium) (named from their use)
unsigned int BGSMusicType::DoApplyDuckingAttenuation_140327ec0(char* b) {
    SKD_FN(140327ec0);
    BGSMusicType* a = (BGSMusicType*)this;
    unsigned int trackIndex = a->formID;
    unsigned int trackCount = a->trackHistory.capacity;
    if ((unsigned int)(trackIndex) >= (unsigned int)(trackCount)) {
        return trackIndex;
    }
    char* trackArray = *(char**)&a->fadeTime;
    char* track = ((char**)trackArray)[((long long)((unsigned long long)(trackIndex)))];
    char* vtable = *(char**)(track);
    return ((unsigned int (*)(char*, char*, unsigned long long))((const MusicTypeTracks_vtbl*)vtable)->Slot_09)(track, b, (unsigned long long)(trackIndex));  // class: GUESS (confidence: low) (placeholder: class not known)
}

// sub_140327ef0  name: BGSMusicType::DoClearDucking  // src: FO4_PDB (order: between 140327e70 and 140328080; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 27, here 26)
// locals: src: GUESS (confidence: medium) (named from their use)
unsigned int BGSMusicType::DoClearDucking_140327ef0() {
    SKD_FN(140327ef0);
    BGSMusicType* a = (BGSMusicType*)this;
    unsigned int trackIndex = a->formID;
    unsigned int trackCount = a->trackHistory.capacity;
    if ((unsigned int)(trackIndex) >= (unsigned int)(trackCount)) {
        return trackIndex;
    }
    char* trackArray = *(char**)&a->fadeTime;
    char* track = ((char**)trackArray)[((long long)((unsigned long long)(trackIndex)))];
    char* vtable = *(char**)(track);
    return ((unsigned int (*)(char*, unsigned long long))((const MusicTypeTracks_vtbl*)vtable)->Slot_0A)(track, (unsigned long long)(trackIndex));  // class: GUESS (confidence: low) (placeholder: class not known)
}
