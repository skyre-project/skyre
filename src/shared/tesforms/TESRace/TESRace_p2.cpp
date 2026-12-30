// TESRace: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESRace.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with TESRace.cpp.
#include "types/_nested.h"
#include "types/TESModel.h"
#include "types/BSStringPool__Entry.h"
#include "types/Struct_1401f1440.h"
#include "types/MemoryManager.h"
#include "types/TESTexture.h"
#include "types/TESForm.h"
#include "types/TESRace.h"
#include "types/TESFile.h"
#include <intrin.h>
#include <malloc.h>
#include <string.h>
#include "skd_ints.h"
#include "types/BGSMovementType.h"

namespace {
// Struct_1403e3da0_this_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1403e3da0_this_el {
    unsigned char objectName[0x8];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_TESRace_skeletonModels_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_TESRace_skeletonModels_el {
    unsigned char unk00[0x28];  // 00
};
}

namespace {
// Struct_1403e3da0_arr_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1403e3da0_arr_el {
    unsigned char targetName[0x8];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_1403e3da0_actorEffects: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1403e3da0_actorEffects {
    unsigned char _pad_0[0x18];
    unsigned int spellCount;  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_1403e3da0_hd_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1403e3da0_hd_el {
    unsigned long long presetFlags;           // 00  src: GUESS (low)
    unsigned char _pad_8[0x18];         // 08
};
}

namespace {
// Struct_1403e3da0_e_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403e3da0_e_2 {
    unsigned char _pad_0[0x8];
    unsigned char texture[0x18];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char presetColors[0x10];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char presetColorCount[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char presetValues[0x10];          // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char presetValueCount[0x8];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char presetIndices[0x10];          // 50  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char presetIndexCount[0x8];           // 60  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1403e3da0_e_2) == 0x68, "Struct_1403e3da0_e_2 layout");
}

namespace {
// Struct_1403e3da0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403e3da0_this {
    unsigned char _pad_0[0x20];
    unsigned char fullName[0x10];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char description[0x10];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char spellList[0x48];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char attackDataForm[0x8];           // 88  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403e3da0_this) == 0x90, "Struct_1403e3da0_this layout");
}

namespace {
// Struct_1403e3da0_e: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403e3da0_e {
    unsigned char _pad_0[0x2];
    char tintType;  // 02  src: GUESS (low)
    unsigned char _pad_3[0x15];
    unsigned long long defaultColor;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1403e3da0_e) == 0x20, "Struct_1403e3da0_e layout");
}

namespace {
// Struct_1403e3da0_hd: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403e3da0_hd {
    unsigned char _pad_0[0x90];
    char* list;  // 90  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403e3da0_hd) == 0x98, "Struct_1403e3da0_hd layout");
}

namespace {
// Struct_1403e3da0_arr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403e3da0_arr {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403e3da0_arr) == 0x14, "Struct_1403e3da0_arr layout");
}

namespace {
// Struct_1403e3da0_tint: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403e3da0_tint {
    unsigned char _pad_0[0x2];
    unsigned char tintType;  // 02  src: GUESS (low)
    unsigned char _pad_3[0xD];
    unsigned char texturePath[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long defaultColor;           // 18  src: GUESS (low)
    unsigned char presetColors[0x18];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char presetValues[0x18];          // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char presetIndices[0x8];           // 50  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1403e3da0_tint) == 0x58, "Struct_1403e3da0_tint layout");
}

namespace {
// Struct_1403e3da0_model: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403e3da0_model {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1403e3da0_model) == 0x8, "Struct_1403e3da0_model layout");
}

extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_14369ac98[];
extern "C" char DAT_1431e0400[];
extern "C" char DAT_1431e0408[];
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void TESForm_LoadForm(char* self, char* rec);  // 1401e6900
extern "C" bool TESFile_ReadData(char* rec, void* dst, unsigned n);  // 1401cdd10
extern "C" void TESFile_GetChunkData(char* rec, void* dst);  // 1401cdf30
extern "C" void sub_1403e6d20(TESRace* self, int sex, unsigned long long id);
extern "C" void sub_1403e6fc0(TESRace* self, int sex, unsigned long long id);
extern "C" bool TESRace_AddDefaultHeadPartSimple(TESRace* self, int sex, unsigned long long id);  // 1403e67e0
extern "C" void sub_1403e6e70(TESRace* self, int sex, unsigned long long id);
extern "C" void sub_1403e7080(TESRace* self, int sex, unsigned long long id);
extern "C" void TESRace_CreateFacialBoneRegion(TESRace* self, int sex, unsigned long long id);  // 1403e8850
extern "C" long long TESFile_ReadUInt32_46260(TESFile* rec, unsigned* out);  // 140146260
extern "C" void BGSKeywordForm_Load(char* keywords, TESFile* rec);  // 1401d87b0
extern "C" void TESDescription_LoadDescriptionData(char* desc, TESFile* rec);  // 1401e12f0
extern "C" void TESFullName_LoadFullNameChunk(char* full, TESFile* rec);  // 1401e83d0
extern "C" char TESSpellList_AddSpell_f1ab0(char* spells, unsigned long long id);  // 1401f1ab0
extern "C" long long BGSAttackDataForm_Load(char* attacks, TESForm* self, TESFile* rec);  // 1401d1b50
extern "C" void TESForm_LoadData(char* self, TESFile* rec, char* dst, unsigned short size);  // 1401e37d0
extern "C" void TESRace_SwapDataEndianness(char* data);  // 1403ebc10
extern "C" void TESModel_LoadModelChunk(char* model, TESFile* rec);  // 1401eade0
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" void* TESRace_FaceRelatedData_ctor(void* self);  // 1403eafe0
extern "C" TESTexture* TESTexture_ctor(char* self);  // 1401f2950
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" unsigned BSTArrayBase_AddUninitialized(void* size, void* functor, unsigned cap, unsigned elemSize);  // 140ce0a20
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);  // 140cddfd0
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" long long* BSFixedString_ctor_b1090(void* dst, void* src);  // 140eb1090
extern "C" void BSFixedString_Release(char** str);  // 140eb1100
extern "C" void* BSFixedString_write(void* self, const char* str);  // 140eb1120
extern "C" unsigned sub_1403eb8f0(void* arr, void* elem);
extern "C" void DebugPrint_Stripped_1fe70(const char* fmt, ...);  // 14021fe70
namespace {

// BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> handed to the BSTArray grow helper (sub_140ce0a20);
// its destructor resets the vtable to the IAllocatorFunctor base.
struct ArrFunctor {
    void* vtbl;  // src: GUESS (medium)
    void* arr;  // src: GUESS (medium)
};

// BSTArray header: data, capacity, size (size slot is +0x10)
__forceinline unsigned arrPush(char* arrArg /* src: GUESS (medium) */, unsigned elemSize /* src: GUESS (medium) */) {
    clib::BSTArray<void>* arr = (clib::BSTArray<void>*)arrArg;
    ArrFunctor f;
    f.vtbl = vtbl_1417e16e8;
    f.arr = arr;
    unsigned idx = BSTArrayBase_AddUninitialized(&arr->size, &f, arr->capacity, elemSize);
    f.vtbl = vtbl_1417e1408;
    return idx;
}

__forceinline bool isBE(char* rec /* src: GUESS (medium) */) { return (char)((TESFile*)rec)->isBigEndian != 0; }

__forceinline unsigned readU32(char* rec /* src: GUESS (medium) */) {
    unsigned v = 0;  // src: GUESS (medium)
    TESFile_ReadData(rec, &v, 4);
    if (isBE(rec)) v = _byteswap_ulong(v);
    return v;
}

__forceinline void readPair(char* rec /* src: GUESS (medium) */, unsigned* v /* src: GUESS (medium) */) {
    TESFile_ReadData(rec, v, 8);
    if (isBE(rec)) {
        unsigned* s = v;  // src: GUESS (low)
        unsigned* d = v;  // src: GUESS (low)
        long long n = 2;  // src: GUESS (low)
        do {
            *d++ = _byteswap_ulong(*s++);
        } while (--n);
    }
}

__forceinline void ensureMM() {
    if (*(int*)MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
}

struct SpeedEntry {  // MTYP form id + SPED block (11 floats)
    unsigned long long type;  // src: GUESS (medium)
    unsigned long long q[5];  // src: GUESS (low)
    unsigned d;  // src: GUESS (low)
};

struct XnamData {  // 'XNAM' 12 bytes
    unsigned a;  // src: GUESS (low)
    unsigned b;  // src: GUESS (low)
    unsigned c;  // src: GUESS (low)
};

struct BodtData {  // 'BODT' 12 bytes
    unsigned parts;  // src: GUESS (medium)
    unsigned char flags;  // src: GUESS (medium)
    unsigned char pad[3];  // src: GUESS (low)
    unsigned armorType;  // src: GUESS (medium)
};

__forceinline void logNullTint(char* self) {
    unsigned id = ((TESRace*)self)->formID;
    const char* name = ((const char* (*)(char*))(*(const TESForm_vtbl**)self)->GetFormEditorID)(self);  // class: GUESS (confidence: medium) (read, not recorded)
    DebugPrint_Stripped_1fe70("Trying to load data into a null tinting entry in race %s (%08x)", name, id);
}

}

// sub_1403e3da0  name: TESRace::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// sub_1403e3da0 -- TESRace::Load(TESFile* rec). Returns false unless the record's form type is 0x0E (RACE).
// Walks every sub-record (sub_1401cdc10 = current tag, sub_1401cdc60 = next) and dispatches on the tag:
// sex selectors MNAM/FNAM (0/1), section markers NAM0 (head data) / NAM1 (body data) / NAM3 / NAM6,
// scalar form-id fields stored zero-extended into 64-bit slots, the face-tint entries (TINI creates a
// 0x68-byte entry appended to the per-sex head-data block at +0x4a8; TINT/TINP/TIND/TINC/TINV/TIRS fill
// it), morph presets (MPAI/MPAV), movement speeds (MTYP+SPED), and the TESModel fallback for unknown
// tags (the head or body model arrays, picked by NAM0/NAM1 and sex). Big-endian (rec+0x2e9) swaps kept.
// After the walk, form versions < 0x2a recompute the 0x1000 flag in +0x428 from vfunc +0xc8 and bit 30
// of +0x108.
bool TESRace::Load(TESFile* apFile /* name src: FO4_PDB */) {
    SKD_FN(1403e3da0);
    int sex = 0;  // src: GUESS (medium)
    unsigned mpai = 0;  // src: GUESS (medium)
    unsigned indx = 0;  // src: GUESS (medium)
    bool headData = false;  // src: GUESS (medium)
    bool bodyData = false;  // src: GUESS (medium)
    int nameIdx = 0;  // src: GUESS (medium)
    Struct_1403e3da0_tint* tint = 0;  // src: GUESS (medium)

    if (apFile->GetTESForm() != 0xE) return false;
    TESForm_LoadForm((char*)this, (char*)apFile);
    int tag = apFile->GetCurrentSubRecordType();  // src: GUESS (high)
    if (tag != 0) {
        do {
            switch (tag) {
            case 0x32444F42: {  // 'BOD2'
                unsigned* p = (unsigned*)((char*)this + offsetof(TESRace, bipedModelData.bipedObjectSlots));  // src: GUESS (medium)
                if (isBE((char*)apFile) && apFile->actualChunkSize < 8u) {
                    p[0] = _byteswap_ulong(p[0]);
                    p[1] = _byteswap_ulong(p[1]);
                }
                apFile->ReadData(p, 8);
                if (isBE((char*)apFile)) {
                    p[0] = _byteswap_ulong(p[0]);
                    p[1] = _byteswap_ulong(p[1]);
                }
                break;
            }
            case 0x314D414E:  // 'NAM1'
                headData = false;
                bodyData = true;
                break;
            case 0x304D414E:  // 'NAM0'
                headData = true;
                bodyData = false;
                break;
            case 0x334D414E:  // 'NAM3'
            case 0x364D414E:  // 'NAM6'
                headData = false;
                bodyData = false;
                break;
            case 0x354D414E:  // 'NAM5'
                *(unsigned long long*)&this->impactDataSet = readU32((char*)apFile);
                break;
            case 0x344D414E:  // 'NAM4'
                *(unsigned long long*)&this->bloodImpactMaterial = readU32((char*)apFile);
                break;
            case 0x374D414E:  // 'NAM7'
                *(unsigned long long*)&this->dismemberBlood = readU32((char*)apFile);
                break;
            case 0x434E4954:  // 'TINC'
                if (!tint) goto nullTint;
                {
                    unsigned long long v = readU32((char*)apFile);  // src: GUESS (medium)
                    char* arr = (char*)&tint->presetColors;  // src: GUESS (medium)
                    unsigned idx = arrPush(arr, 8);  // src: GUESS (medium)
                    if (idx != 0xFFFFFFFFu) (*(unsigned long long**)arr)[idx] = v;
                }
                break;
            case 0x41544144:  // 'DATA'
                if (isBE((char*)apFile) && apFile->actualChunkSize < 0xa4u) TESRace_SwapDataEndianness((char*)&this->data);
                TESForm_LoadData((char*)this, apFile, (char*)&this->data, 0xa4);
                if (isBE((char*)apFile)) TESRace_SwapDataEndianness((char*)&this->data);
                break;
            case 0x384D414E:  // 'NAM8'
                *(unsigned long long*)&this->morphRace = readU32((char*)apFile);
                break;
            case 0x43534544:  // 'DESC'
                ::TESDescription_LoadDescriptionData(this ? (char*)((Struct_1403e3da0_this*)this)->description : 0, apFile);
                break;
            case 0x44414D56:  // 'VMAD'
                this->LoadVMData(apFile);
                break;
            case 0x44414548:  // 'HEAD'
                if (headData) {
                    unsigned v = readU32((char*)apFile);  // src: GUESS (medium)
                    ::TESRace_AddDefaultHeadPartSimple(this, sex, v);
                }
                break;
            case 0x44494445: {  // 'EDID'
                unsigned oldTag = core1_tlsAllocTag;  // src: GUESS (medium)
                core1_tlsAllocTag = 0x65;
                unsigned long long buf;  // src: GUESS (medium)
                MemoryManager_AutoScrapBuffer_ctor(&buf, apFile->actualChunkSize, 8);
                char* p = (char*)buf;  // src: GUESS (medium)
                apFile->ReadData(p, 0x200);
                this->SetFormEditorID(p);
                MemoryManager_AutoScrapBuffer_dtor(&buf);
                core1_tlsAllocTag = oldTag;
                break;
            }
            case 0x46525052:  // 'RPRF'
                ::sub_1403e6e70(this, 1, readU32((char*)apFile));
                break;
            case 0x454D414E: {  // 'NAME'
                char name[0x103];  // src: GUESS (medium)
                apFile->ReadData(name, 0x103);
                if (name[0]) BSFixedString_write((char*)&((Struct_1403e3da0_this_el*)this)[((long long)nameIdx + 0x62)], name);
                ++nameIdx;
                break;
            }
            case 0x444B5441:  // 'ATKD'
            case 0x524B5441:  // 'ATKR'
                BGSAttackDataForm_Load((char*)((Struct_1403e3da0_this*)this)->attackDataForm, this, apFile);
                break;
            case 0x444E424F:  // 'OBND'
                this->LoadObjectBound(apFile);
                break;
            case 0x444E4954:  // 'TIND'
                if (!tint) goto nullTint;
                tint->defaultColor = readU32((char*)apFile);
                break;
            case 0x46434841:  // 'AHCF'
                sub_1403e6d20(this, 1, readU32((char*)apFile));
                break;
            case 0x464C4348: {  // 'HCLF'
                unsigned v[2];  // src: GUESS (medium)
                readPair((char*)apFile, v);
                sub_1403e6fc0(this, 0, v[0]);
                sub_1403e6fc0(this, 1, v[1]);
                break;
            }
            case 0x4941504D:  // 'MPAI'
                apFile->ReadData(&mpai, 4);
                if (isBE((char*)apFile)) mpai = _byteswap_ulong(mpai);
                break;
            case 0x46544644:  // 'DFTF'
                sub_1403e7080(this, 1, readU32((char*)apFile));
                break;
            case 0x46535446:  // 'FTSF'
                ::TESRace_CreateFacialBoneRegion(this, 1, readU32((char*)apFile));
                break;
            case 0x494E4954: {  // 'TINI'
                unsigned short idx = 0;  // src: GUESS (medium)
                apFile->ReadData(&idx, 2);
                if (isBE((char*)apFile)) idx = _rotr16(idx, 8);
                Struct_1403e3da0_e* e = (Struct_1403e3da0_e*)MemoryManager_Allocate_0b9f0(0x68);  // src: GUESS (medium)
                if (e) {
                    *(unsigned short*)e = idx;
                    e->tintType = 0;
                    TESTexture_ctor((char*)((Struct_1403e3da0_e_2*)e)->texture);
                    e->defaultColor = 0;
                    BSTArrayHeapAllocator_ctor((char*)((Struct_1403e3da0_e_2*)e)->presetColors);
                    BSTArrayBase_ctor((char*)((Struct_1403e3da0_e_2*)e)->presetColorCount);
                    BSTArrayHeapAllocator_ctor((char*)((Struct_1403e3da0_e_2*)e)->presetValues);
                    BSTArrayBase_ctor((char*)((Struct_1403e3da0_e_2*)e)->presetValueCount);
                    BSTArrayHeapAllocator_ctor((char*)((Struct_1403e3da0_e_2*)e)->presetIndices);
                    BSTArrayBase_ctor((char*)((Struct_1403e3da0_e_2*)e)->presetIndexCount);
                    tint = (Struct_1403e3da0_tint*)e;
                } else {
                    tint = 0;
                }
                if (!tint) break;
                Struct_1403e3da0_hd* hd = (Struct_1403e3da0_hd*)((char**)(&this->faceRelatedData[0]))[(long long)sex];  // src: GUESS (medium)
                if (!hd) {
                    ensureMM();
                    void* m = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xc8, 0, 0);  // src: GUESS (medium)
                    if (m) m = TESRace_FaceRelatedData_ctor(m);
                    hd = (Struct_1403e3da0_hd*)m;
                    ((char**)(&this->faceRelatedData[0]))[(long long)sex] = (char*)hd;
                }
                char* list = hd->list;  // src: GUESS (medium)
                if (!list) {
                    ensureMM();
                    char* m = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (medium)
                    if (m) {
                        BSTArrayHeapAllocator_ctor(m);
                        BSTArrayBase_ctor(m + 0x10);
                    } else {
                        m = 0;
                    }
                    list = m;
                    hd->list = list;
                }
                unsigned i = arrPush(list, 8);  // src: GUESS (medium)
                if (i != 0xFFFFFFFFu) (*(char***)list)[i] = (char*)tint;
                break;
            }
            case 0x4B435456: {  // 'VTCK'
                unsigned n = apFile->actualChunkSize;  // src: GUESS (medium)
                if (n == 4) {
                    *(unsigned long long*)((char*)this + offsetof(TESRace, defaultVoiceTypes[0])) = *(unsigned long long*)g_pBGSVoiceType;
                    *(unsigned long long*)((char*)this + offsetof(TESRace, defaultVoiceTypes[1])) = *(unsigned long long*)g_pBGSVoiceType_2;
                } else if (n == 8) {
                    unsigned v[2];  // src: GUESS (medium)
                    readPair((char*)apFile, v);
                    unsigned long long a = v[0];  // src: GUESS (medium)
                    if (!a) a = *(unsigned long long*)g_pBGSVoiceType;
                    *(unsigned long long*)((char*)this + offsetof(TESRace, defaultVoiceTypes[0])) = a;
                    unsigned long long b = v[1];  // src: GUESS (medium)
                    if (!b) b = *(unsigned long long*)g_pBGSVoiceType_2;
                    *(unsigned long long*)((char*)this + offsetof(TESRace, defaultVoiceTypes[1])) = b;
                }
                break;
            }
            case 0x4C4C5546:  // 'FULL'
                TESFullName_LoadFullNameChunk(this ? (char*)((Struct_1403e3da0_this*)this)->fullName : 0, apFile);
                break;
            case 0x4D414E41: {  // 'ANAM'
                char* buf = (char*)_alloca(apFile->actualChunkSize);  // src: GUESS (medium)
                TESFile_GetChunkData((char*)apFile, buf);
                Struct_1403e3da0_model* model = (Struct_1403e3da0_model*)&((Struct_TESRace_skeletonModels_el*)this->skeletonModels)[(long long)sex];  // src: GUESS (medium)
                ((TESModel*)model)->SetModel(buf);  // class: GUESS (confidence: medium) (read, not recorded)
                break;
            }
            case 0x4D414E44:  // 'DNAM'
                if (apFile->actualChunkSize == 8) {
                    unsigned v[2];  // src: GUESS (medium)
                    readPair((char*)apFile, v);
                    *(unsigned long long*)((char*)this + offsetof(TESRace, decapitateArmors[0])) = v[0];
                    *(unsigned long long*)((char*)this + offsetof(TESRace, decapitateArmors[1])) = v[1];
                }
                break;
            case 0x4D414E46:  // 'FNAM'
                sex = 1;
                break;
            case 0x4D414E47:  // 'GNAM'
                *(unsigned long long*)&this->bodyPartData = readU32((char*)apFile);
                break;
            case 0x4D414E49:  // 'INAM'
            {
                unsigned v[2];  // src: GUESS (medium)
                readPair((char*)apFile, v);
                ::TESRace_AddDefaultHeadPartSimple(this, 0, v[0]);
                ::TESRace_AddDefaultHeadPartSimple(this, 1, v[1]);
                break;
            }
            case 0x4D414E4A:  // 'JNAM'
            {
                unsigned v[2];  // src: GUESS (medium)
                readPair((char*)apFile, v);
                ::TESRace_AddDefaultHeadPartSimple(this, 0, v[0]);
                ::TESRace_AddDefaultHeadPartSimple(this, 1, v[1]);
                break;
            }
            case 0x4D414E4C:  // 'LNAM'
                *(unsigned long long*)&this->corpseCloseSound = readU32((char*)apFile);
                break;
            case 0x4D414E4D:  // 'MNAM'
                sex = 0;
                break;
            case 0x4D414E4F:  // 'ONAM'
                *(unsigned long long*)&this->corpseOpenSound = readU32((char*)apFile);
                break;
            case 0x4D414E50:  // 'PNAM'
                apFile->ReadBigEndianU32((unsigned*)((char*)this + offsetof(TESRace, clampFaceGeoValue)));
                break;
            case 0x4D414E51: {  // 'QNAM'
                unsigned long long v = readU32((char*)apFile);  // src: GUESS (medium)
                Struct_1403e3da0_arr* arr = (Struct_1403e3da0_arr*)&this->equipSlots;  // src: GUESS (medium)
                unsigned found = 0xFFFFFFFFu;  // src: GUESS (medium)
                unsigned n = arr->count;  // src: GUESS (medium)
                for (unsigned i = 0; i < n && found == 0xFFFFFFFFu; ++i)
                    found = ((*(unsigned long long**)arr)[i] == v) ? i : 0xFFFFFFFFu;
                if (found == 0xFFFFFFFFu) {
                    unsigned idx = arrPush((char*)arr, 8);  // src: GUESS (medium)
                    if (idx != 0xFFFFFFFFu) (*(unsigned long long**)arr)[idx] = v;
                }
                break;
            }
            case 0x4D414E52:  // 'RNAM'
                *(unsigned long long*)&this->armorParentRace = readU32((char*)apFile);
                break;
            case 0x4D414E55:  // 'UNAM'
                apFile->ReadBigEndianU32((unsigned*)&this->unk190);
                break;
            case 0x4D414E56:  // 'VNAM'
                TESFile_ReadUInt32_46260(apFile, (unsigned*)((char*)this + offsetof(TESRace, validEquipTypes)));
                break;
            case 0x4D414E57:  // 'WNAM'
                *(unsigned long long*)((char*)this + offsetof(TESRace, skin)) = readU32((char*)apFile);
                break;
            case 0x4D414E58: {  // 'XNAM'
                XnamData x;  // src: GUESS (medium)
                *(unsigned long long*)&x.a = 0;
                x.c = 0;
                if (isBE((char*)apFile) && apFile->actualChunkSize < 0xcu) {
                    x.a = _byteswap_ulong(x.a);
                    x.b = _byteswap_ulong(x.b);
                    x.c = _byteswap_ulong(x.c);
                }
                apFile->ReadData(&x, 0xc);
                if (isBE((char*)apFile)) {
                    x.a = _byteswap_ulong(x.a);
                    x.b = _byteswap_ulong(x.b);
                    x.c = _byteswap_ulong(x.c);
                }
                ::TESRace_CreateFacialBoneRegion(this, x.c, x.b);
                break;
            }
            case 0x4D434841:  // 'AHCM'
                sub_1403e6d20(this, 0, readU32((char*)apFile));
                break;
            case 0x4D525052:  // 'RPRM'
                ::sub_1403e6e70(this, 0, readU32((char*)apFile));
                break;
            case 0x4D535446:  // 'FTSM'
                ::TESRace_CreateFacialBoneRegion(this, 0, readU32((char*)apFile));
                break;
            case 0x4D544644:  // 'DFTM'
                sub_1403e7080(this, 0, readU32((char*)apFile));
                break;
            case 0x4E544850: {  // 'PHTN'
                char name[0x104];  // src: GUESS (medium)
                name[0] = 0;
                apFile->ReadData(name, 0x104);
                char* tmp;  // src: GUESS (medium)
                BSStringPool__Entry* s = (BSStringPool__Entry*)BSFixedString_ctor_b0f90(&tmp, name);  // src: GUESS (medium)
                char* arr = (char*)&this->phonemeTargets;  // src: GUESS (medium)
                unsigned idx = arrPush(arr, 8);  // src: GUESS (medium)
                BSFixedString_ctor_b1090((char*)&((Struct_1403e3da0_arr_el*)(*(char**)arr))[(unsigned long long)idx], s);
                BSFixedString_Release(&tmp);
                break;
            }
            case 0x4F4C5053:  // 'SPLO'
                TESSpellList_AddSpell_f1ab0((char*)((Struct_1403e3da0_this*)this)->spellList, readU32((char*)apFile));
                break;
            case 0x504E4954: {  // 'TINP'
                if (!tint) goto nullTint;
                unsigned short v;  // src: GUESS (medium)
                apFile->ReadData(&v, 2);
                if (isBE((char*)apFile)) v = _rotr16(v, 8);
                tint->tintType = v;
                break;
            }
            case 0x5059544D: {  // 'MTYP'
                unsigned t = readU32((char*)apFile);  // src: GUESS (medium)
                SpeedEntry e;  // src: GUESS (medium)
                for (int i = 0; i < 5; ++i) e.q[i] = 0;
                e.q[0] = 0;
                e.q[1] = 0;
                e.q[2] = 0;
                e.q[3] = 0;
                e.q[4] = 0;
                e.d = 0;
                e.type = t;
                if (apFile->NextChunk() && apFile->GetCurrentSubRecordType() == 0x44455053) {  // 'SPED'
                    BGSMovementType::LoadMaxSpeeds(apFile, (unsigned*)&e.q[0]);
                    sub_1403eb8f0(&this->speedOverrides, &e);
                }
                break;
            }
            case 0x53454E55:  // 'UNES'
                *(unsigned long long*)&this->unarmedEquipSlot = readU32((char*)apFile);
                break;
            case 0x53524954: {  // 'TIRS'
                if (!tint) goto nullTint;
                unsigned short v = 0;  // src: GUESS (medium)
                apFile->ReadData(&v, 2);
                if (isBE((char*)apFile)) v = _rotr16(v, 8);
                char* arr = (char*)&tint->presetIndices;  // src: GUESS (medium)
                unsigned idx = arrPush(arr, 2);  // src: GUESS (medium)
                if (idx != 0xFFFFFFFFu) (*(unsigned short**)arr)[idx] = v;
                break;
            }
            case 0x54435053: {  // 'SPCT'
                unsigned n = readU32((char*)apFile);  // src: GUESS (medium)
                if (n) {
                    Struct_1401f1440* sp = (Struct_1401f1440*)(*(char**)&this->actorEffects);  // src: GUESS (medium)
                    if (!sp) {
                        ensureMM();
                        sp = (Struct_1401f1440*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);
                        if (sp) {
                            sp->spellsA = 0;
                            sp->leveledSpells = 0;
                            sp->shouts = 0;
                            sp->spellCount = 0;
                            sp->unk20 = 0;
                        }
                        this->actorEffects = sp;
                    }
                    if (!sp->spellsA) {
                        unsigned long long cnt = n;  // src: GUESS (medium)
                        u64 bytes = cnt * 8;  // src: GUESS (medium)
                        if (cnt > 0x1FFFFFFFFFFFFFFFull) bytes = 0xFFFFFFFFFFFFFFFFull;
                        ensureMM();
                        *((void**)this->actorEffects) = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, bytes, 0, 0);
                        memset(**(void***)((char*)this + offsetof(TESRace, actorEffects)), 0, cnt * 8);
                        ((Struct_1403e3da0_actorEffects*)(*(char**)((char*)this + offsetof(TESRace, actorEffects))))->spellCount = n;
                    }
                }
                break;
            }
            case 0x54444F42: {  // 'BODT'
                BodtData b;  // src: GUESS (medium)
                b.parts = 0;
                b.flags = 0;
                b.armorType = 2;
                if (isBE((char*)apFile) && apFile->actualChunkSize < 0xcu) {
                    b.parts = _byteswap_ulong(b.parts);
                    b.armorType = _byteswap_ulong(b.armorType);
                }
                apFile->ReadData(&b, 0xc);
                if (isBE((char*)apFile)) {
                    b.parts = _byteswap_ulong(b.parts);
                    b.armorType = _byteswap_ulong(b.armorType);
                }
                *(unsigned*)((char*)this + offsetof(TESRace, bipedModelData.bipedObjectSlots)) = b.parts;
                *(unsigned*)((char*)this + offsetof(TESRace, bipedModelData.armorType)) = b.armorType;
                if (b.flags & 0x10)
                    *(unsigned*)((char*)this + offsetof(TESRace, formFlags)) |= 4;
                else
                    *(unsigned*)((char*)this + offsetof(TESRace, formFlags)) &= ~4u;
                break;
            }
            case 0x544E4954: {  // 'TINT'
                if (!tint) goto nullTint;
                unsigned n = apFile->actualChunkSize;  // src: GUESS (medium)
                if (n) {
                    unsigned long long buf;  // src: GUESS (medium)
                    MemoryManager_AutoScrapBuffer_ctor(&buf, n, 8);
                    char* p = (char*)buf;  // src: GUESS (medium)
                    TESFile_GetChunkData((char*)apFile, p);
                    unsigned oldTag = core1_tlsAllocTag;  // src: GUESS (medium)
                    core1_tlsAllocTag = 0x65;
                    BSFixedString_write(&tint->texturePath, p);
                    core1_tlsAllocTag = oldTag;
                    MemoryManager_AutoScrapBuffer_dtor(&buf);
                }
                break;
            }
            case 0x54574850:  // 'PHWT'
            case 0x564B4850:  // 'PHKV'
                break;
            case 0x5641504D: {  // 'MPAV'
                unsigned v[8];  // src: GUESS (medium)
                apFile->ReadData(v, 0x20);
                if (isBE((char*)apFile)) {
                    for (int i = 0; i < 8; ++i) v[i] = _byteswap_ulong(v[i]);
                }
                bool any = false;  // src: GUESS (medium)
                unsigned i = 0;  // src: GUESS (medium)
                unsigned c;  // src: GUESS (medium)
                do {
                    if (i >= 8) break;
                    c = v[i];
                    any = c != 0xFFFFFFFFu;
                    ++i;
                } while (c == 0xFFFFFFFFu);
                if (any) {
                    char* hd = ((char**)(&this->faceRelatedData[0]))[(long long)sex];  // src: GUESS (medium)
                    if (!hd) {
                        void* m = MemoryManager_Allocate_0b9f0(0xc8);  // src: GUESS (medium)
                        if (m) m = TESRace_FaceRelatedData_ctor(m);
                        hd = (char*)m;
                        ((char**)(&this->faceRelatedData[0]))[(long long)sex] = hd;
                    }
                    ((Struct_1403e3da0_hd_el*)hd)[(unsigned long long)mpai].presetFlags = *(unsigned long long*)v;
                }
                break;
            }
            case 0x564D4B57:  // 'WKMV'
                *(unsigned long long*)((char*)this + offsetof(TESRace, baseMoveTypes[0])) = readU32((char*)apFile);
                break;
            case 0x564D4C46:  // 'FLMV'
                *(unsigned long long*)((char*)this + offsetof(TESRace, baseMoveTypes[3])) = readU32((char*)apFile);
                break;
            case 0x564D4E52:  // 'RNMV'
                *(unsigned long long*)((char*)this + offsetof(TESRace, baseMoveTypes[1])) = readU32((char*)apFile);
                break;
            case 0x564D4E53:  // 'SNMV'
                *(unsigned long long*)((char*)this + offsetof(TESRace, baseMoveTypes[4])) = readU32((char*)apFile);
                break;
            case 0x564D5053:  // 'SPMV'
                *(unsigned long long*)((char*)this + offsetof(TESRace, baseMoveTypes[5])) = readU32((char*)apFile);
                break;
            case 0x564D5753:  // 'SWMV'
                *(unsigned long long*)((char*)this + offsetof(TESRace, baseMoveTypes[2])) = readU32((char*)apFile);
                break;
            case 0x564E4954: {  // 'TINV'
                if (!tint) goto nullTint;
                float f = 0.0f;  // src: GUESS (medium)
                apFile->ReadData(&f, 4);
                if (isBE((char*)apFile)) {
                    unsigned u = _byteswap_ulong(*(unsigned*)&f);  // src: GUESS (low)
                    f = *(float*)&u;
                }
                if (!(f > 0.0f)) f = 0.0f;
                char* arr = (char*)&tint->presetValues;  // src: GUESS (medium)
                unsigned idx = arrPush(arr, 4);  // src: GUESS (medium)
                if (idx != 0xFFFFFFFFu) (*(float**)arr)[idx] = f;
                break;
            }
            case 0x58444E49:  // 'INDX'
                apFile->ReadData(&indx, 4);
                if (isBE((char*)apFile)) indx = _byteswap_ulong(indx);
                break;
            case 0x5A49534B:  // 'KSIZ'
                BGSKeywordForm_Load((char*)&static_cast<BGSKeywordForm&>(*this), apFile);
                break;
            nullTint:
                logNullTint((char*)this);
                break;
            default:
                if (bodyData)
                    TESModel_LoadModelChunk((char*)&((unsigned char(*)[0x28]) & this->bodyTextureModels)[(long long)sex], apFile);
                else
                    TESModel_LoadModelChunk((char*)&((unsigned char(*)[0x28]) & this->behaviorGraphs)[(long long)sex], apFile);
                break;
            }
        } while (apFile->NextChunk() && (tag = apFile->GetCurrentSubRecordType()) != 0);
    }
    (void)indx;
    if (apFile->currentform.formVersion < 0x2a) {
        if (this->GetPlayable() && ((this->data.flags >> 0x1e) & 1))
            this->validEquipTypes |= 0x1000;
        else
            this->validEquipTypes &= ~0x1000u;
    }
    return true;
}
