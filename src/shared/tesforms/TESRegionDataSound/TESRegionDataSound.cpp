// TESRegionDataSound: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESRegionDataSound.h
#include "types/BGSSoundDescriptorForm.h"
#include "skd_ints.h"
#include "types/MemoryManager.h"
#include <new>
#include "types/TESFile.h"
#include "types/TESRegionDataSound.h"
#include <intrin.h>
#include <stdint.h>
#include "types/TESForm.h"
#include <stddef.h>
#include "types/TESRegionData.h"
#include <windows.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_140252c30_src: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140252c30_src {
    unsigned char _pad_0[0x10];
    void* music;  // 10  src: GUESS (low) (field of TESRegionDataSound)
};
static_assert(sizeof(Struct_140252c30_src) == 0x18, "Struct_140252c30_src layout");
}

// Opaque_140252c30_music: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140252c30_music;

namespace {
// Struct_140253450_srcBytes: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140253450_srcBytes {
    unsigned char _pad_0[0x8];
    char isActive;                         // 08  src: GUESS (low)
    char isOverride;                         // 09  src: GUESS (medium)
    char rank;                         // 0A  src: GUESS (low)
    unsigned char _pad_B[0x5];
    long long music;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140253450_srcBytes) == 0x18, "Struct_140253450_srcBytes layout");
}
extern "C" char* TESRegionData_ctor_4fe70(char* a);  // 14024fe70
extern "C" void TESRegionData_dtor_4fec0(void** a);  // 14024fec0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" void* vtbl_141809db0;
namespace {
struct Base {
    void* vftable;
    char pad[8];
    __forceinline Base() {
        TESRegionData_ctor_4fe70((char*)this);
    }
    __forceinline ~Base() {
        TESRegionData_dtor_4fec0(&vftable);
    }
};

struct ArrAlloc {
    void* data;
    void* cap;
    __forceinline ArrAlloc() {
        BSTArrayHeapAllocator_ctor((char*)this);
    }
    __forceinline ~ArrAlloc() {
        BSTArrayHeapAllocator_dtor();
    }
};

struct Arr : ArrAlloc {
    void* size;
    __forceinline Arr() : ArrAlloc() {
        BSTArrayBase_ctor((char*)&size);
    }
};

struct SoundList {
    void* unk10;
    Arr arr;
    __forceinline SoundList() : unk10(nullptr), arr() {}
};

struct TESRegionDataSound_140252bb0 : Base {
    SoundList sounds;
    __forceinline TESRegionDataSound_140252bb0() : Base() {
        vftable = &vtbl_141809db0;
    }
};
}
extern "C" char* TESRegionData_ctor_4fe90(char* a, char* b);  // 14024fe90
namespace {
struct Base_140252c30 {
    void* vftable;
    char pad[8];
    __forceinline Base_140252c30(char* b) {
        TESRegionData_ctor_4fe90((char*)this, b);
    }
    __forceinline ~Base_140252c30() {
        TESRegionData_dtor_4fec0(&vftable);
    }
};

struct ArrAlloc_140252c30 {
    void* data;
    void* cap;
    __forceinline ArrAlloc_140252c30() {
        BSTArrayHeapAllocator_ctor((char*)this);
    }
    __forceinline ~ArrAlloc_140252c30() {
        BSTArrayHeapAllocator_dtor();
    }
};

struct Arr_140252c30 : ArrAlloc_140252c30 {
    void* size;
    __forceinline Arr_140252c30() : ArrAlloc_140252c30() {
        BSTArrayBase_ctor((char*)&size);
    }
};

struct SoundList_140252c30 {
    void* unk10;
    Arr_140252c30 arr;
    __forceinline SoundList_140252c30() : unk10(nullptr), arr() {}
};

struct TESRegionDataSound_140252c30 : Base_140252c30 {
    SoundList_140252c30 sounds;
    __forceinline TESRegionDataSound_140252c30(char* b) : Base_140252c30(b) {
        vftable = &vtbl_141809db0;
    }
};
}
namespace {
struct Base_140252cb0 {
    void* vftable;
    char pad[8];
    __forceinline Base_140252cb0(char* b) {
        TESRegionData_ctor_4fe90((char*)this, b);
    }
    __forceinline ~Base_140252cb0() {
        TESRegionData_dtor_4fec0(&vftable);
    }
};

struct ArrAlloc_140252cb0 {
    void* data;
    void* cap;
    __forceinline ArrAlloc_140252cb0() {
        BSTArrayHeapAllocator_ctor((char*)this);
    }
    __forceinline ~ArrAlloc_140252cb0() {
        BSTArrayHeapAllocator_dtor();
    }
};

struct Arr_140252cb0 : ArrAlloc_140252cb0 {
    void* size;
    __forceinline Arr_140252cb0() : ArrAlloc_140252cb0() {
        BSTArrayBase_ctor((char*)&size);
    }
    __forceinline ~Arr_140252cb0() {
        BSTArrayHeapAllocator_dtor();
    }
};

struct SoundList_140252cb0 {
    void* unk10;
    Arr_140252cb0 arr;
    __forceinline SoundList_140252cb0() : unk10(nullptr), arr() {}
};

struct TESRegionDataSound_140252cb0 : Base_140252cb0 {
    SoundList_140252cb0 sounds;
    __forceinline TESRegionDataSound_140252cb0(char* srcRegion /* src: GUESS (medium) */) : Base_140252cb0(srcRegion), sounds() {
        vftable = &vtbl_141809db0;
        // vtbl slot 003 (GetType) on the source; only copy the music pointer when it reports type 7
        if (((unsigned int (*)(char*))(*(const TESRegionData_vtbl**)srcRegion)->GetType)(srcRegion) == 7) {  // class: GUESS (confidence: medium) (read, not recorded)
            void* music = *(void**)(srcRegion + 0x10);  // src: GUESS (medium)
            if (music != sounds.unk10)
                sounds.unk10 = music;
        }
    }
};
}
extern "C" void LoadRegionSoundArray(void* a, TESFile* b);  // 1402535c0
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(unsigned* hdr, TESFile* ctx);  // 1401e6d00
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void* BGSAudio_GetSoundDescriptor_59a10(unsigned key);  // 140559a10
extern "C" void* RTDynamicCast_a97da(void* obj, long from, void* toDesc, void* fromDesc, int isRef);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420de250[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {
struct Base_140253340 {
    void* vftable;
    char pad[8];
    __forceinline Base_140253340(char* b) {
        TESRegionData_ctor_4fe90((char*)this, b);
    }
    __forceinline ~Base_140253340() {
        TESRegionData_dtor_4fec0(&vftable);
    }
};

struct ArrAlloc_140253340 {
    void* data;
    void* cap;
    __forceinline ArrAlloc_140253340() {
        BSTArrayHeapAllocator_ctor((char*)this);
    }
    __forceinline ~ArrAlloc_140253340() {
        BSTArrayHeapAllocator_dtor();
    }
};

struct Arr_140253340 : ArrAlloc_140253340 {
    void* size;
    __forceinline Arr_140253340() : ArrAlloc_140253340() {
        BSTArrayBase_ctor((char*)&size);
    }
};

struct SoundList_140253340 {
    void* unk10;
    Arr_140253340 arr;
    __forceinline SoundList_140253340() : unk10(nullptr), arr() {}
};

struct TESRegionDataSound_140253340 : Base_140253340 {
    SoundList_140253340 sounds;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline TESRegionDataSound_140253340(char* b) : Base_140253340(b), sounds() {
        vftable = &vtbl_141809db0;
        void* v = *(void**)(b + 0x10);
        if (v != sounds.unk10)
            sounds.unk10 = v;
    }
};
}
extern "C" void TESRegionData_SetPriority(void* self, int v);  // 14024ff10
extern "C" char DAT_141809db0[];
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void* arr);  // 140ce0ca0

// sub_140252bb0  name: TESRegionDataSound::TESRegionDataSound  // src: LE_MAP (??0TESRegionDataSound@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Reconstructed TESRegionDataSound default constructor (sub_140252bb0)
void* TESRegionDataSound::Construct_140252bb0() {
    SKD_FN(140252bb0);
    __assume(this != nullptr);
    TESRegionDataSound_140252bb0* obj = new ((void*)this) TESRegionDataSound_140252bb0();  // src: GUESS (medium)
    // unk10 sits at +0x10 where the header's music pointer lives
    obj->sounds.unk10 = nullptr;
    return obj;  // src: GUESS (low)
}

// sub_140252c30  name: TESRegionDataSound::TESRegionDataSound  // src: GUESS (confidence: medium) (placement-new copy ctor, copies music ptr at +0x10)
// Reconstructed TESRegionDataSound copy constructor (sub_140252c30)
void* TESRegionDataSound::Construct_140252c30(char* src /* src: GUESS (high) */) {
    SKD_FN(140252c30);
    __assume(this != nullptr);
    // placement-new over dst, then copy source's music pointer (+0x10)
    TESRegionDataSound_140252c30* copy = new ((void*)this) TESRegionDataSound_140252c30(src);  // src: GUESS (medium)
    Opaque_140252c30_music* music = (Opaque_140252c30_music*)((Struct_140252c30_src*)src)->music;  // src: GUESS (medium)
    if (music != copy->sounds.unk10)
        copy->sounds.unk10 = music;
    return copy;  // src: GUESS (low)
}

// sub_140252cb0  name: TESRegionDataSound::TESRegionDataSound (copy)  // src: GUESS (confidence: medium) (placement new in copy ctor)
// Reconstructed TESRegionDataSound polymorphic copy constructor (sub_140252cb0)
void* TESRegionDataSound::Construct_140252cb0(char* src /* src: GUESS (high) */) {
    SKD_FN(140252cb0);
    __assume(this != nullptr);
    return new ((void*)this) TESRegionDataSound_140252cb0(src);
}

// sub_140252e20  name: TESRegionDataSound::LoadRegionDataSound  // src: LE_MAP (?LoadRegionDataSound@TESRegionDataSound@@UAE_NPAVTESFile@@@Z, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: TESRegionDataSound::Load)
// sub_140252e20: tag-dispatched record update (ASDR -> sub-object, DRMO -> dword into +0x10); returns 0 only for null input.
char TESRegionDataSound::Load(TESFile* mod /* src: COMMONLIB (vtable Load arg a_mod) */) {
    SKD_FN(140252e20);
    if (!mod)
        return 0;
    unsigned int recordType = mod->GetCurrentSubRecordType();  // src: GUESS (medium) (compared against ASDR/DRMO tags)
    if (recordType == 0x41534452) {
        LoadRegionSoundArray(&this->sounds, mod);
    } else if (recordType == 0x4F4D4452) {
        unsigned int tempint /* name src: FO4_PDB */ = 0;  // name was: dataValue (GUESS medium) (4-byte payload read from record)
        mod->ReadData(&tempint, 4);
        if (mod->isBigEndian)
            tempint = _byteswap_ulong(tempint);
        u64 value = tempint;  // src: GUESS (low) (widened before store)
        if (value != (unsigned long long)this->music) {
            *(unsigned long long*)&this->music = value;
        }
    }
    return 1;
}

// sub_140252ec0  name: TESRegionDataSound::LoadData  // src: COMMONLIB (vtable slot 0x2: void LoadData(TESForm* a_form) override)
// sub_140252ec0: resolve cached form-pointer slots in a list (RTTI cast + lookup), compacting entries that resolve to null.
long long TESRegionDataSound::LoadData_140252ec0(TESForm* form /* src: GUESS (high) */) {
    SKD_FN(140252ec0);
    unsigned uimusicID /* name src: FO4_PDB */;  // name was: formID (GUESS medium)
    long long musicPtr;  // src: GUESS (medium)
    unsigned i;  // src: GUESS (high)
    unsigned count;  // src: GUESS (medium)

    // Music type slot: re-resolve the cached form ID against the form's source file.
    musicPtr = (long long)this->music;
    if (musicPtr) {
        uimusicID = musicPtr;
        if ((unsigned)musicPtr) {
            if (form) {
                TESFile* file = TESForm_GetFile(form, -1);  // src: GUESS (low)
                TESForm_AddCompileIndex(&uimusicID, file);  // src: GUESS (low)
                TESForm* resolved = TESForm_GetFormByNumericID(uimusicID);  // src: GUESS (low)
                *(void**)&this->music = RTDynamicCast_a97da(resolved, 0, TESForm_TypeDescriptor, BGSMusicType_TypeDescriptor, 0);  // src: GUESS (low)
            }
        }
    }

    // Sound list: resolve each cached form ID, dropping entries that no longer resolve.
    count = this->sounds.size;
    for (i = 0; i < count; ++i) {
        long long soundsData = (long long)this->sounds.data;
        uimusicID = 0;
        unsigned* soundEntry = ((unsigned**)soundsData)[i];  // src: GUESS (low)
        uimusicID = *soundEntry;
        if (uimusicID) {
            if (form) {
                TESFile* soundFile = TESForm_GetFile(form, -1);  // src: GUESS (low)
                TESForm_AddCompileIndex(&uimusicID, soundFile);  // src: GUESS (low)
                BGSSoundDescriptorForm* soundForm = (BGSSoundDescriptorForm*)BGSAudio_GetSoundDescriptor_59a10(uimusicID);  // src: GUESS (low)
                *(void**)soundEntry = soundForm;
                count = this->sounds.size;
                if (!soundForm) {
                    // Entry no longer resolves: remove it from the list.
                    char* soundData = (char*)this->sounds.data;  // src: GUESS (low)
                    if (count == 1) {
                        if (soundData) {
                            this->sounds.size = 0;
                            count = 0;
                        }
                    } else {
                        BSTArrayBase_MoveItems(&this->sounds.size, soundData, i, i + 1, count - i - 1, 8);  // src: GUESS (low)
                        count = --this->sounds.size;
                    }
                    --i;
                }
            }
        }
    }
    return count;
}

// sub_140253340  name: TESRegionDataSound::ConstructSelf  // src: COMMONLIB (vtable slot 0x4: void ConstructSelf() override)
// Reconstructed TESRegionDataSound clone helper (sub_140253340)
void* TESRegionDataSound::ConstructSelf_140253340() {
    SKD_FN(140253340);
    // source region data being cloned; header type not used here to avoid clashing with the local TESRegionDataSound_140253340
    return new TESRegionDataSound_140253340((char*)this);
}

// sub_140253410  name: TESRegionDataSound::Blend  // src: LE_MAP (?Blend@TESRegionDataSound@@UBEPAVTESRegionData@@PBV2@@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// sub_140253410: call vtbl+0x20 on a1 to get obj, call obj vtbl+0x30(obj, a2, 2), return obj.
void* TESRegionDataSound::Blend(TESRegionData* apRegionData /* name src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(140253410);
    // Reads vtbl+0x20 (slot 4, ConstructSelf) and casts it to return void*; the result is used as an object pointer here.
    void* obj = ((void* (*)(void*))(*(const TESRegionDataSound_vtbl**)this)->ConstructSelf)(this);  // src: GUESS (medium)
    (*(void (**)(void*, void*, int))(*(char**)obj + 0x30))(obj, apRegionData, 2);
    return obj;  // src: GUESS (low)
}

// sub_140253450  name: TESRegionDataSound::BlendInto  // src: LE_MAP (?BlendInto@TESRegionDataSound@@UAEXPBVTESRegionData@@I@Z, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: TESRegionDataSound::CopyFrom)
// Merges a source record (a2) into a destination record (a1); on the weighted path calls sub_14024ff10 with a float-derived byte.
void TESRegionDataSound::BlendInto(TESRegionData* apRegionData /* name src: FO4_PDB */, int copy /* src: COMMONLIB (a_copy, but passed as 32-bit int here) */) {
    SKD_FN(140253450);
    if (apRegionData && ((unsigned (*)(void*))(*(const TESRegionData_vtbl**)(apRegionData))->GetType)(apRegionData) == 7 && copy) {
        Struct_140253450_srcBytes* srcBytes = (Struct_140253450_srcBytes*)apRegionData;  // src: GUESS (medium) raw byte view of src
        unsigned char srcFlag8;  // src: GUESS (medium) src byte at +0x8
        if (((char*)this)[9]) {
            ((char*)this)[8] = srcBytes->isActive;
            goto L11;
        }
        if (srcBytes->isOverride)
            return;
        srcFlag8 = srcBytes->isActive;
        if (((char*)this)[8]) {
            if (srcFlag8 && (unsigned char)srcBytes->rank > (unsigned char)((char*)this)[0xA])
                goto L10;
            return;
        } else {
            if (srcFlag8)
                goto L10;
            {
                unsigned char srcRank = srcBytes->rank;  // src: GUESS (medium) src rank byte at +0xA
                unsigned char dstRank = ((char*)this)[0xA];  // src: GUESS (medium) dst rank byte at +0xA
                if (srcRank > dstRank) {
                    long long srcMusic = srcBytes->music;  // src: GUESS (medium) music pointer copied from src
                    if (srcMusic != (long long)this->music) {
                        *(long long*)&this->music = srcMusic;
                        srcRank = srcBytes->rank;
                    }
                }
                int mixA = (int)srcRank * (100 - (int)dstRank) + (int)dstRank * (int)dstRank;  // src: GUESS (low) weighted term
                int mixB = (int)srcRank * (int)srcRank + (int)dstRank * (100 - (int)srcRank);  // src: GUESS (low) weighted term
                float weight = mixA;  // src: GUESS (low) blend weight
                weight = weight + (float)mixB;
                weight = weight * 0.005f;
                int weightByte = weight;  // src: GUESS (low) truncated weight
                if (weightByte != (int)0x80000000 && (float)weightByte != weight) {
                    unsigned signBit = (*(unsigned*)&weight) >> 31;  // src: GUESS (low) sign of weight
                    // truncation rounds negative non-integral weights up; step down to floor them
                    weightByte = weightByte - (int)signBit;
                }
                TESRegionData_SetPriority(this, weightByte);
                return;
            }
        }
    L10:
        ((char*)this)[8] = srcFlag8;
    L11:
        TESRegionData_SetPriority(this, (int)(unsigned char)srcBytes->rank);
        {
            long long srcMusic2 = srcBytes->music;  // src: GUESS (medium) music pointer copied from src
            if (srcMusic2 != (long long)this->music)
                *(long long*)&this->music = srcMusic2;
        }
        return;
    }
}

// Opaque_1402538a0_sound: an object the code only passes on; src: SHAPE (class not known) (a 0x10-byte TESRegionDataSound::Sound per CommonLib)
struct Opaque_1402538a0_sound;

// sub_1402538a0  name: TESRegionDataSound::~TESRegionDataSound  // src: COMMONLIB (vtable slot 0x0: ~TESRegionDataSound() override)
// sub_1402538a0: TESRegionDataSound scalar deleting dtor -- frees each 0x10-byte element of the pointer
// array {data @+0x18, size @+0x28}, releases the array storage, runs the base dtor, optionally frees this (0x30).
TESRegionDataSound* TESRegionDataSound::DeletingDtor(unsigned flags /* src: GUESS (medium) */) {
    SKD_FN(1402538a0);
    (*(void**)this) = TESRegionDataSound_vftable;
    Opaque_1402538a0_sound** it = this->sounds.size ? (Opaque_1402538a0_sound**)this->sounds.data : 0;  // src: GUESS (medium) iterator over sounds
    for (;;) {
        unsigned n = this->sounds.size;  // src: GUESS (medium) element count
        Opaque_1402538a0_sound** end = n ? (Opaque_1402538a0_sound**)this->sounds.data + n : 0;  // src: GUESS (medium) one past last element
        if (it == end)
            break;
        operator_delete_sized(*it, 0x10);
        ++it;
    }
    if (this->sounds.data) {
        BSTArrayHeapAllocator_Deallocate(&this->sounds);
        this->sounds.size = 0;
    }
    if (this->sounds.data) {
        BSTArrayHeapAllocator_Deallocate(&this->sounds);
        this->sounds.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&this->sounds.size);
    ((void (*)(void* arr))BSTArrayHeapAllocator_dtor)(&this->sounds);
    ((void (*)(void* self))TESRegionData_dtor_4fec0)(this);
    if (flags & 1)
        operator_delete_sized(this, 0x30);
    return this;
}

// sub_1402535b0  name: TESRegionDataSound::IsLoaded  // src: COMMONLIB (vtable slot 0x7)
bool TESRegionDataSound::IsLoaded() {
    SKD_FN(1402535b0);
    return this->music == nullptr;
}
