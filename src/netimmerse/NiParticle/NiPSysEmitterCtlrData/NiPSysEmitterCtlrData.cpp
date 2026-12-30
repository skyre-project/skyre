// NiPSysEmitterCtlrData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysEmitterCtlrData.h
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"
#include "types/NiPSysEmitterCtlrData.h"
#include "types/NiObject.h"
#include <intrin.h>
#include "types/MemoryManager.h"
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names

// Opaque_140fad900_emitterActiveKeys: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fad900_emitterActiveKeys;
extern "C" void NiObject_SaveBinary();  // 140edc7d0
extern "C" char DAT_14331e940[];
extern "C" char DAT_14331e3a0[];
typedef unsigned char (*ElemCmpFn)(void*, void*);
extern "C" void* NiObject_ctor(NiObject* self);  // 140edcbc0
extern "C" char DAT_141a62ea8[];
extern "C" char DAT_1417fffb8[];
extern "C" char DAT_14331e700[];
extern "C" char DAT_14331c620[];
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" int DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
struct MemoryManager;
struct NiObject;
namespace {
// Struct_140fad830_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fad830_p {
    unsigned char _pad_0[0x18];
    long long pkBirthRateKeys;  // 18  src: GUESS (low) (field of NiPSysEmitterCtlrData)
    unsigned char _pad_20[0x4];
    unsigned char birthRateSize[0xC];           // 24  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of NiPSysEmitterCtlrData)
    long long pkEmitterActiveKeys;                    // 30  src: GUESS (low) (field of NiPSysEmitterCtlrData)
    unsigned char _pad_38[0x4];
    unsigned char emitterActiveSize[0x4];  // 3C  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of NiPSysEmitterCtlrData)
};
static_assert(sizeof(Struct_140fad830_p) == 0x40, "Struct_140fad830_p layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
// 140edcbc0
namespace {
struct TagScope {
    int* p;
    int old;
    TagScope(int* s) : p(s) {
        old = *s;
        *s = 0x42;
    }
    ~TagScope() { *p = old; }
};
}
namespace {
// Struct_140fada60_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fada60_p {
    unsigned char _pad_0[0x18];
    long long pkBirthRateKeys;  // 18  src: GUESS (low) (field of NiPSysEmitterCtlrData)
    unsigned char _pad_20[0x4];
    unsigned char birthRateSize[0xC];           // 24  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of NiPSysEmitterCtlrData)
    long long pkEmitterActiveKeys;                    // 30  src: GUESS (low) (field of NiPSysEmitterCtlrData)
    unsigned char _pad_38[0x4];
    unsigned char emitterActiveSize[0x4];  // 3C  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of NiPSysEmitterCtlrData)
};
static_assert(sizeof(Struct_140fada60_p) == 0x40, "Struct_140fada60_p layout");
}

// sub_140fad5e0  name: NiPSysEmitterCtlrData::SaveBinary  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x1b of NiObject; 188 of 190 other sourced functions in this slot have the name)
// sub_140fad5e0: serialize-style pass; vcall-counted reads and table-dispatched callbacks over self fields.
unsigned long long NiPSysEmitterCtlrData::LoadBinary_140fad5e0(char* stream__p /* src: GUESS (medium) */) {
    NiStream* stream = (NiStream*)stream__p;
    SKD_FN(140fad5e0);
    NiObject_SaveBinary();
    // stream object lives at stream+0x2A0; its +0x18 slot is the read callback
    NiBinaryStream* streamObj = stream->oStr;  // src: GUESS (medium)
    int byteCount = 4;  // src: GUESS (high)
    *(int*)&streamObj->_absoluteCurrentPos += ((int (*)(char*, char*, int, int*, int))streamObj->_writeFn)((char*)streamObj, (char*)&this->numBirthRateKeys, 4, &byteCount, 1);
    if (this->numBirthRateKeys) {
        NiBinaryStream* streamObj2 = stream->oStr;  // src: GUESS (medium)
        byteCount = 4;
        *(int*)&streamObj2->_absoluteCurrentPos += ((int (*)(char*, char*, int, int*, int))streamObj2->_writeFn)((char*)streamObj2, (char*)&this->birthRateKeyType, 4, &byteCount, 1);
        ((void (*)(char*, void*, unsigned int))((void**)NiAnimationKey_ms_saves)[this->birthRateKeyType])(
            (char*)stream, this->pkBirthRateKeys, this->numBirthRateKeys);
    }
    NiBinaryStream* streamObj3 = stream->oStr;  // src: GUESS (medium)
    byteCount = 4;
    *(int*)&streamObj3->_absoluteCurrentPos += ((int (*)(char*, char*, int, int*, int))streamObj3->_writeFn)((char*)streamObj3, (char*)&this->numEmitterActiveKeys, 4, &byteCount, 1);
    unsigned int keyIndex = 0;  // src: GUESS (medium)
    unsigned int keyCount = 0;  // src: GUESS (medium)
    unsigned long long numActive = this->numEmitterActiveKeys;  // src: GUESS (medium)
    if ((unsigned int)numActive) {
        do {
            keyCount = numActive;
            if (keyCount) {
                NiBinaryStream* streamObj4 = stream->oStr;  // src: GUESS (medium)
                byteCount = 4;
                *(int*)&streamObj4->_absoluteCurrentPos += ((int (*)(char*, char*, int, int*, int))streamObj4->_writeFn)((char*)streamObj4, (char*)&this->emitterActiveKeyType, 4, &byteCount, 1);
                ((void (*)(char*, void*, unsigned int))((void**)NiAnimationKey_ms_saves)[this->emitterActiveKeyType + 0x1E])(
                    (char*)stream, this->pkEmitterActiveKeys, this->numEmitterActiveKeys);
                keyCount = this->numEmitterActiveKeys;
            }
            ++keyIndex;
            numActive = keyCount;
        } while (keyIndex < keyCount);
    }
    return numActive;  // src: GUESS (low)
}

// sub_140fad740  name: NiPSysEmitterCtlrData::IsEqual  // src: LE_MAP (?IsEqual@NiPSysEmitterCtlrData@@UAE_NPAVNiObject@@@Z, LE matcher vttail_end candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1, Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// Compares two array-bearing records: header fields, then two element-wise predicate loops via table[a1->0x20].
bool NiPSysEmitterCtlrData::IsEqual(NiObject* other /* src: GUESS (high) */) {
    SKD_FN(140fad740);
    NiPSysEmitterCtlrData* rhs = (NiPSysEmitterCtlrData*)other;  // src: GUESS (medium) typed view of other
    if (!this->NiObject::IsEqual(other))
        return 0;
    int birthRateCount = this->numBirthRateKeys;  // src: GUESS (medium)
    if ((int)rhs->numBirthRateKeys != birthRateCount)
        return 0;
    long long birthRateType = this->birthRateKeyType;  // src: GUESS (medium)
    if (rhs->birthRateKeyType != (int)birthRateType)
        return 0;
    int emitterActiveCount = this->numEmitterActiveKeys;  // src: GUESS (medium)
    if ((int)rhs->numEmitterActiveKeys != emitterActiveCount)
        return 0;
    if (rhs->birthRateSize != this->birthRateSize)
        return 0;
    int emitterIndex = 0;  // src: GUESS (medium) loop counter for emitter keys
    ElemCmpFn elemCmp = (ElemCmpFn)((void**)NiAnimationKey_ms_equals)[birthRateType];  // src: GUESS (medium) comparator from type table
    int birthRateIndex = 0;  // src: GUESS (medium) loop counter for birth-rate keys
    if (birthRateCount) {
        while (1) {
            long long birthRateOffset = (unsigned int)(birthRateIndex * (unsigned int)this->birthRateSize);  // src: GUESS (medium)
            if (!elemCmp((char*)rhs->pkBirthRateKeys + birthRateOffset, (char*)this->pkBirthRateKeys + birthRateOffset))
                break;
            if ((unsigned int)++birthRateIndex >= this->numBirthRateKeys) {
                emitterActiveCount = this->numEmitterActiveKeys;
                goto LABEL_10;
            }
        }
    } else {
    LABEL_10:
        if (!emitterActiveCount)
            return 1;
        while (1) {
            long long emitterOffset = (unsigned int)(emitterIndex * (unsigned int)this->emitterActiveSize);  // src: GUESS (medium)
            if (!elemCmp((char*)rhs->pkEmitterActiveKeys + emitterOffset, (char*)this->pkEmitterActiveKeys + emitterOffset))
                break;
            if ((unsigned int)++emitterIndex >= this->numEmitterActiveKeys)
                return 1;
        }
    }
    return 0;
}

// sub_140fada10  name: NiPSysEmitterCtlrData::NiPSysEmitterCtlrData  // src: FO4_PDB (NiPSysEmitterCtlrData::NiPSysEmitterCtlrData, exact hash of the masked bytes, unique on both sides)
// sub_140fada10: NiPSysEmitterCtlrData constructor; calls base ctor, sets vtable, zeroes fields, returns this.
NiPSysEmitterCtlrData* NiPSysEmitterCtlrData::Construct() {
    SKD_FN(140fada10);
    NiObject_ctor(this);
    (*(void**)this) = NiPSysEmitterCtlrData_vftable;
    this->numBirthRateKeys = 0;  // src: FNV_XBOX_PDB
    this->pkBirthRateKeys = 0;  // src: FNV_XBOX_PDB
    this->birthRateKeyType = 0;  // src: FNV_XBOX_PDB
    this->birthRateSize = 0;  // src: FNV_XBOX_PDB
    this->numEmitterActiveKeys = 0;  // src: FNV_XBOX_PDB
    this->pkEmitterActiveKeys = 0;  // src: FNV_XBOX_PDB
    this->emitterActiveKeyType = 0;  // src: FNV_XBOX_PDB
    this->emitterActiveSize = 0;  // src: FNV_XBOX_PDB
    return this;
}

// sub_140fadb30  name: NiPSysEmitterCtlrData::`scalar deleting destructor'  // src: LE_MAP (??_GNiPSysEmitterCtlrData@@UAEPAXI@Z, matched by vtable slot 0x0 of NiPSysEmitterCtlrData; was: NiPSysEmitterCtlrData::~NiPSysEmitterCtlrData (src: FNV_XBOX_PDB))
// Scalar deleting destructor: reset vtables, release children via table, decrement global count, optional free.
NiPSysEmitterCtlrData* NiPSysEmitterCtlrData::DeletingDtor(unsigned int flags) {
    SKD_FN(140fadb30);
    try {
        (*(void**)this) = NiPSysEmitterCtlrData_vftable;
        NiFloatKey* birthKeys = this->pkBirthRateKeys;  // src: GUESS (low)
        if (birthKeys)
            ((void (*)(void*))((void**)NiAnimationKey_ms_deletes)[this->birthRateKeyType])(birthKeys);
        Opaque_140fad900_emitterActiveKeys* activeKeys = (Opaque_140fad900_emitterActiveKeys*)this->pkEmitterActiveKeys;  // src: GUESS (low)
        if (activeKeys)
            ((void (*)(void*))((void**)NiAnimationKey_ms_deletes)[this->emitterActiveKeyType + 0x1E])(activeKeys);
        (*(void**)this) = NiRefObject_vftable;
        _InterlockedDecrement((volatile long*)NiRefObject_ms_uiObjects);
        if ((flags & 1) != 0)
            ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x40);
    } catch (...) {
        throw;
    }
    return this;
}

// sub_140fad830  name: NiPSysEmitterCtlrData::CreateObject  // src: FO4_PDB (order: between 140fad740 and 140fad900; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 193, here 199)
// sub_140fad830: cloned from sub_140fada60 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140fad830: TLS-tagged allocate + construct NiPSysEmitterCtlrData (0x40 bytes), returns object or null.
// static
int* NiPSysEmitterCtlrData::CreateObject() {
    SKD_FN(140fad830);
    int* slot = (int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768);
    TagScope tag(slot);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_140fad830_p* p = (Struct_140fad830_p*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x40, 0, false);
    if (p) {
        ((NiObject * (*)(NiObject * self)) NiObject_ctor)((NiObject*)p);
        *(void**)p = NiPSysEmitterCtlrData_vftable;
        ((int*)p)[4] = 0;
        p->pkBirthRateKeys = 0;
        ((int*)p)[8] = 0;
        *((char*)p->birthRateSize) = 0;
        ((int*)p)[10] = 0;
        p->pkEmitterActiveKeys = 0;
        ((int*)p)[14] = 0;
        *((char*)p->emitterActiveSize) = 0;
    } else {
        p = nullptr;
    }
    return (int*)p;
}

// sub_140fada60  name: NiPSysEmitterCtlrData::Create  // src: GUESS (confidence: medium) (allocates 0x40 bytes via MemoryManager, runs base ctor, sets vtable and zeroes fields, returns objec)
// sub_140fada60: TLS-tagged allocate + construct NiPSysEmitterCtlrData (0x40 bytes), returns object or null.
// static
int* NiPSysEmitterCtlrData::Create() {
    SKD_FN(140fada60);
    int* slot = (int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768);
    TagScope tag(slot);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_140fada60_p* p = (Struct_140fada60_p*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x40, 0, false);
    if (p) {
        ((NiObject * (*)(NiObject * self)) NiObject_ctor)((NiObject*)p);
        *(void**)p = NiPSysEmitterCtlrData_vftable;
        ((int*)p)[4] = 0;
        p->pkBirthRateKeys = 0;
        ((int*)p)[8] = 0;
        *((char*)p->birthRateSize) = 0;
        ((int*)p)[10] = 0;
        p->pkEmitterActiveKeys = 0;
        ((int*)p)[14] = 0;
        *((char*)p->emitterActiveSize) = 0;
    } else {
        p = nullptr;
    }
    return (int*)p;
}
