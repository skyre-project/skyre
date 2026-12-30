// NiRotData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiRotData.h
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"
#include "types/NiRotData.h"
#include "types/NiObject.h"
#include <intrin.h>
#include "skd_ints.h"
#include <stddef.h>
#include <stdint.h>
#include "types/MemoryManager.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <windows.h>
#include "global_names.h"  // global names
struct NiObject;
struct Opaque_140f86cf0_keys;
extern "C" void NiObject_SaveBinary();  // 140edc7d0
extern "C" void* DAT_14331e9a0[];
extern "C" char DAT_14331e400[];
extern "C" char DAT_141a5b3c8[];
extern "C" NiObject* NiObject_ctor(NiObject* self);  // 140edcbc0
extern "C" char DAT_1417fffb8[];
extern "C" char DAT_14331e760[];
extern "C" long DAT_14331c620;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
struct Opaque_140f865c0_obj;
extern "C" void NiObject_LoadBinary();
extern "C" char DAT_14331de00[];
extern "C" char DAT_14331ea60[];
extern "C" unsigned char DAT_14331eb8c[];
namespace {
struct StreamReader {
    char pad0[0x8];
    unsigned int offset;
    unsigned int padC;
    unsigned int (*read)(StreamReader*, void*, unsigned int, int*, unsigned int);
};
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
// 140edcbc0
namespace {
struct TagScope {
    unsigned old;
    TagScope(unsigned v) : old(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}
extern "C" long long NiAnimationKey_GuaranteeKeyAtStartAndEnd(long long, int, void*, void*, float, float);
extern "C" int DAT_14369a278;
namespace {
// Restores the previous per-thread memory tag when the scope exits.
struct TagScope_140f86c30 {
    unsigned* slot;
    unsigned old;
    TagScope_140f86c30(unsigned* s) : slot(s), old(*s) { *s = 0x3F; }
    ~TagScope_140f86c30() { *slot = old; }
};
}

// sub_140f866e0  name: NiRotData::SaveBinary  // src: FO4_PDB (NiRotData::SaveBinary, Diaphora partial match (Local affinity, ratio 0.743), agrees with candidate rank 1)
// sub_140f866e0: read count+index via stream vtable (v+0x18), then optional dispatch through DAT_14331e9a0[index].
int NiRotData::LoadBinary_140f866e0(char* kStream /* name src: FO4_PDB */) {
    NiStream* ctx = (NiStream*)kStream;
    SKD_FN(140f866e0);
    NiObject_SaveBinary();
    NiBinaryStream* stream = ctx->oStr;  // src: GUESS (medium) stream object at ctx+0x2a0
    int count = 4;  // src: GUESS (medium) read size in bytes
    // stream vtable slot 0x18 is a read call; returned count is added to the stream position
    int bytesRead = ((int (*)(char*, char*, unsigned int, int*, int))(stream->_writeFn))((char*)stream, (char*)&this->numKeys, 4, &count, 1);  // src: GUESS (medium)
    *(int*)&stream->_absoluteCurrentPos += bytesRead;
    if (this->numKeys) {
        NiBinaryStream* stream2 = ctx->oStr;  // src: GUESS (medium) stream object reloaded
        count = 4;
        *(int*)&stream2->_absoluteCurrentPos += ((int (*)(char*, char*, unsigned int, int*, int))(stream2->_writeFn))((char*)stream2, (char*)&this->type, 4, &count, 1);
        return ((int (*)(char*, void*, unsigned int))g_NiRotData_SaveBinary_data[this->type])((char*)ctx, this->pkKeys, this->numKeys);
    }
    return bytesRead;  // src: GUESS (low)
}

// sub_140f867a0  name: NiRotData::IsEqual  // src: FO4_PDB (NiRotData::IsEqual, Diaphora partial match (Local affinity, ratio 0.829), agrees with candidate rank 1)
// sub_140f867a0: compare two records field-by-field, then call table[type](elemA, elemB) for each element.
bool NiRotData::IsEqual(NiObject* pkObject /* name src: FO4_PDB */) {
    SKD_FN(140f867a0);
    NiRotData* other = (NiRotData*)pkObject;
    NiRotData* q = other;  // unused after member access below, kept from original (src: GUESS (low))
    typedef unsigned char (*ElemCompareFn)(void*, void*);  // src: GUESS (medium)
    if (!this->NiObject::IsEqual(other))
        return 0;
    int count = this->numKeys;  // src: GUESS (high)
    if (count != (int)other->numKeys)
        return 0;
    s64 tableIndex = this->type;  // src: GUESS (medium)
    if ((int)tableIndex != other->type)
        return 0;
    if (this->keySize != other->keySize)
        return 0;
    unsigned i = 0;  // src: GUESS (high)
    ElemCompareFn cmp = (ElemCompareFn)((void**)g_NiRotData_IsEqual_data)[tableIndex];  // src: GUESS (medium)
    if (count == 0)
        return 1;
    do {
        unsigned offset = i * (unsigned)this->keySize;  // src: GUESS (medium)
        if (!cmp((char*)this->pkKeys + offset, (char*)other->pkKeys + offset))
            return 0;
        i++;
    } while (i < (unsigned)(int)this->numKeys);
    return 1;
}

// sub_140f86900  name: NiRotData::NiRotData  // src: FO4_PDB (NiRotData::NiRotData, Diaphora partial match (Nodes, edges, complexity and mnemonics with small differences, ratio 0.935), agrees with candidate rank 1)
NiRotData* NiRotData::Construct() {
    SKD_FN(140f86900);
    NiObject_ctor(this);
    (*(void**)this) = NiRotData_vftable;
    this->numKeys = 0;  // src: GUESS (medium)
    this->pkKeys = 0;  // src: GUESS (medium)
    this->type = 0;  // src: GUESS (medium)
    this->keySize = 0;  // src: GUESS (medium)
    return this;
}

// sub_140f86cf0  name: NiRotData::`scalar deleting destructor'  // src: LE_MAP (??_GNiRotData@@UAEPAXI@Z, matched by vtable slot 0x0 of NiRotData; was: NiRotData::~NiRotData (src: FNV_XBOX_PDB))
NiRotData* NiRotData::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140f86cf0);
    // first store sets NiRotData's own vtable
    (*(const NiRotData_vtbl**)this) = (const NiRotData_vtbl*)NiRotData_vftable;
    Opaque_140f86cf0_keys* keys = (Opaque_140f86cf0_keys*)(this->pkKeys);  // src: GUESS (low)
    if (keys) {
        int typeIndex = this->type;  // src: GUESS (low)
        ((void (**)(void*))g_NiRotData_data)[typeIndex](keys);
    }
    (*(void**)this) = NiRefObject_vftable;
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_140f865c0  name: NiRotData::LoadBinary  // src: FO4_PDB (NiRotData::LoadBinary, vttail_end sim 0.83)
// sub_140f865c0: deserializes a typed array/block from stream at loadStream+0x298 and attaches it via sub_140f869a0
void NiRotData::LoadBinary(NiStream* loadStream /* src: GUESS (medium) */) {
    SKD_FN(140f865c0);
    unsigned int count;
    int type_id;
    int elem_size;

    NiObject_LoadBinary();
    NiBinaryStream* stream = loadStream->iStr;
    type_id = 4;
    stream->_absoluteCurrentPos += ((unsigned int (*)(StreamReader*, void*, unsigned int, int*, unsigned int))stream->_readFn)((StreamReader*)stream, &count, 4, &type_id, 1);
    if (count > 0) {
        NiBinaryStream* stream2 = loadStream->iStr;
        elem_size = 4;
        stream2->_absoluteCurrentPos += ((unsigned int (*)(StreamReader*, void*, unsigned int, int*, unsigned int))stream2->_readFn)((StreamReader*)stream2, &type_id, 4, &elem_size, 1);
        ptrdiff_t idx = type_id;
        this->keySize = g_NiRotData_LoadBinary_data[idx];
        void* (*create_fn)(char*, unsigned int) = *(void* (**)(char*, unsigned int))(g_NiUVData_LoadBinary_data + idx * 8 + 0x60);
        Opaque_140f865c0_obj* obj = (Opaque_140f865c0_obj*)(create_fn((char*)loadStream, count));
        void (*init_fn)(void*, unsigned int, unsigned int) = *(void (**)(void*, unsigned int, unsigned int))(NiAnimationKey_ms_fillderived + idx * 8 + 0x60);
        init_fn(obj, count, this->keySize);
        this->ReplaceAnim(obj, count, type_id);
    }
}

// sub_140f86840  name: NiRotData::CreateObject  // src: FO4_PDB (order: between 140f867a0 and 140f86900; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 180, here 186)
// sub_140f86840: cloned from sub_140f621f0 (same instruction shape; address references re-pointed by shapeclone.py)
// Allocates and constructs a NiColorData (0x28 bytes) under the TLS alloc-tag scope 0x3f; null if allocation fails.
// static
NiRotData* NiRotData::CreateObject() {
    SKD_FN(140f86840);
    try {
        TagScope scope(0x3f);
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        NiRotData* rotData = (NiRotData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, false);  // src: GUESS (medium) (0x28-byte block with NiRotData field layout)
        if (rotData) {
            NiObject_ctor(rotData);  // src: GUESS (low)
            (*(void**)rotData) = NiRotData_vftable;
            rotData->numKeys = 0;
            rotData->pkKeys = 0;
            rotData->type = 0;
            rotData->keySize = 0;
        }
        return rotData;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140f86a80  name: NiRotData::GuaranteeKeysAtStartAndEnd  // src: FO4_PDB (order: between 140f869a0 and 140f86ad0; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 73, here 67)
// sub_140f86a80: copies self->0x18 into a local, calls sub_140f606c0 with the float pair, writes the local back, returns it.
long long NiRotData::GuaranteeKeysAtStartAndEnd(float timeBegin /* src: GUESS (low) */, float timeEnd /* src: GUESS (low) */) {
    SKD_FN(140f86a80);
    void* numKeysAddr = &this->numKeys;  // address of numKeys (+0x10), passed to callee (src: GUESS (low))
    long long keysValue = (long long)this->pkKeys;  // src: GUESS (medium) 8-byte copy of pkKeys
    NiAnimationKey_GuaranteeKeyAtStartAndEnd(1, this->type, &keysValue, numKeysAddr, timeBegin, timeEnd);  // src: GUESS (low)
    *(long long*)&this->pkKeys = keysValue;
    return keysValue;  // src: GUESS (low)
}

// sub_140f86c30  name: NiRotData::Create  // src: GUESS (confidence: medium) (allocates 0x28 bytes via MemoryManager, sets NiRotData vtable, zeroes keys/type fields)
// sub_140f86c30: TLS-tagged allocation + init of NiRotData (0x28 bytes); returns object or nullptr.
// static
NiObject* NiRotData::Create() {
    SKD_FN(140f86c30);
    ModuleTlsBlock* base = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned)g_tls_index * 8);  // per-thread memory tag block
    TagScope_140f86c30 tag((unsigned*)&base->memContext);
    NiRotData* result;  // src: GUESS (medium)
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    NiRotData* allocated = (NiRotData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);  // src: GUESS (medium)
    result = allocated;
    if (allocated) {
        NiObject_ctor(allocated);
        NiRotData* obj = allocated;  // src: GUESS (medium)
        (*(void**)obj) = NiRotData_vftable;
        obj->numKeys = 0;
        obj->pkKeys = 0;
        obj->type = 0;
        obj->keySize = 0;
    } else {
        result = nullptr;
    }
    return result;
}
