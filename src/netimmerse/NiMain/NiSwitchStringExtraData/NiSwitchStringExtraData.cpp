// NiSwitchStringExtraData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiSwitchStringExtraData.h
#include "types/NiBinaryStream.h"
#include "types/MemoryManager.h"
#include <stddef.h>
#include <stdint.h>
#include <string.h>
#include <intrin.h>
#include "types/NiExtraData.h"
#include "types/NiStream.h"
#include "types/NiSwitchStringExtraData.h"
#include <windows.h>
#include "types/NiCloningProcess.h"
#include "skd_ints.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

namespace {
// Struct_140f16660_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f16660_dst {
    unsigned char _pad_0[0x18];
    unsigned int size;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    void* ppcValue;                        // 20  src: GUESS (low) (field of NiSwitchStringExtraData)
    int index;                          // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140f16660_dst) == 0x30, "Struct_140f16660_dst layout");
}
extern "C" __declspec(thread) unsigned int core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* vtbl_141a4e950[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" long long crt_NiMalloc(long long id);  // 140eac790
extern "C" void NiExtraData_CopyMembers(char* src /* src: GUESS (low) */, char* dst /* src: GUESS (low) */, NiCloningProcess* aw3 /* src: GUESS (low) */);  // 140ef9840
extern "C" void* NiExtraData_ctor_f9a70(void** self /* src: GUESS (low) */);  // 140ef9a70
namespace {

struct TagScope {
    unsigned int prev;
    __forceinline TagScope(unsigned int tag) : prev(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = prev;
    }
};

struct NiSwitchStringExtraData_140f16660 {
    void** vftable;  // src: GUESS (medium)
    char pad08[0x10];  // src: GUESS (low)
    uint16_t m_usSize;  // src: GUESS (medium)
    uint16_t pad1A;  // src: GUESS (low)
    uint32_t pad1C;  // src: GUESS (low)
    char** m_ppcValue;  // src: GUESS (medium)
    int32_t m_iIndex;  // src: GUESS (medium)
    uint32_t pad2C;  // src: GUESS (low)

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }

    static void operator delete(void*, size_t) noexcept {}

    __forceinline NiSwitchStringExtraData_140f16660() {
        NiExtraData_ctor_f9a70((void**)this);
        *(void***)this = vtbl_141a4e950;
        *(uint64_t*)((char*)this + 0x20) = 0;
        *(uint32_t*)((char*)this + 0x18) = 0;
        *(int32_t*)((char*)this + 0x28) = -1;
    }
};

}
extern "C" void NiStream_LoadCString(NiStream* self, long long* p);  // 140ee4820
typedef void* (*AllocFn)(long long);
extern "C" void sub_140ef9a70_base_unused_decl_guard();
extern "C" void crt_NiFree(char* a);  // 140eaca30
extern "C" char DAT_141a4e950[];
extern "C" void operator_delete_sized(char*, unsigned long long);  // 1415a743c
struct MemoryManager;
extern "C" unsigned int DAT_14369a278;
namespace {
struct TagGuard {
    unsigned* p;
    unsigned old;
    TagGuard(unsigned* s) : p(s), old(*s) { *s = 0x3E; }
    ~TagGuard() { *p = old; }
};
}

// sub_140f16660  name: NiSwitchStringExtraData::CreateClone  // src: COMMONLIB (slot 0x17 of vtbl_141a4e950 (RTTI NiSwitchStringExtraData) = NiObject::CreateClone in include/RE/N/NiObject.h)
// NiSwitchStringExtraData::CreateClone
NiObject* NiSwitchStringExtraData::CreateClone(void* cloningProcess__p /* src: GUESS (medium) */) {
    SKD_FN(140f16660);
    NiCloningProcess* cloningProcess = (NiCloningProcess*)cloningProcess__p;
    TagScope scope(0x3E);  // scoped TLS alloc tag for the clone allocations  // src: GUESS (medium)
    NiSwitchStringExtraData_140f16660* clone = new NiSwitchStringExtraData_140f16660();  // src: GUESS (high)
    Struct_140f16660_dst* dst = (Struct_140f16660_dst*)clone;  // src: GUESS (high)
    NiExtraData_CopyMembers((char*)this, (char*)dst, cloningProcess);
    if (this->ppcValue != nullptr && this->size != 0) {
        dst->size = this->size;
        int32_t idx = this->index;  // src: GUESS (medium)
        if (idx > -1 && idx < (int32_t)this->size) {
            dst->index = idx;
        } else {
            dst->index = -1;
        }
        dst->ppcValue = (char**)crt_NiMalloc(8LL * this->size);
        for (uint32_t i = 0; i < this->size; ++i) {  // src: GUESS (high)
            const char* str = ((const char**)this->ppcValue)[i];  // src: GUESS (medium)
            if (str) {
                size_t len = strlen(str) + 1;  // src: GUESS (medium)
                ((char**)dst->ppcValue)[i] = (char*)crt_NiMalloc(len);
                strcpy_s(((char**)dst->ppcValue)[i], len, ((const char**)this->ppcValue)[i]);
            } else {
                ((char**)dst->ppcValue)[i] = nullptr;
            }
        }
    } else {
        dst->ppcValue = nullptr;
        dst->size = 0;
    }
    return (NiObject*)(dst);
}

// sub_140f16930  name: NiSwitchStringExtraData::LoadBinary  // src: FO4_PDB (NiSwitchStringExtraData::LoadBinary, vttail_end sim 0.90)
// sub_140f16930: enumerate a1 array via a2 object's callback, alloc+fill pointer table, second callback
void NiSwitchStringExtraData::LoadBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140f16930);
    NiBinaryStream* ioStream = stream->iStr;  // src: GUESS (medium)
    int sizeValue;  // src: GUESS (medium)
    unsigned int count;  // src: GUESS (medium)
    unsigned int i;  // src: GUESS (medium)
    NiBinaryStream* streamPtr;  // src: GUESS (low)
    int bytesWritten;  // src: GUESS (medium)
    this->NiExtraData::LoadBinary(stream);
    ioStream = stream->iStr;
    sizeValue = 4;
    // write the count field, then fill the pointer table if non-empty
    *(int*)&ioStream->_absoluteCurrentPos += ((int (*)(char*, char*, long long, int*, int))(ioStream->_readFn))(
        (char*)ioStream, (char*)&this->size, 4, &sizeValue, 1);
    count = this->size;
    if (count) {
        i = 0;
        *(long long*)&this->ppcValue = crt_NiMalloc(8LL * count);
        for (; i < this->size; ++i)
            NiStream_LoadCString(stream, (long long*)(&((unsigned long long*)this->ppcValue)[i]));
    } else {
        this->ppcValue = nullptr;
    }
    streamPtr = stream->iStr;
    sizeValue = 4;
    bytesWritten = ((int (*)(char*, char*, long long, int*, int))(streamPtr->_readFn))(
        (char*)streamPtr, (char*)&this->index, 4, &sizeValue, 1);
    *(int*)&streamPtr->_absoluteCurrentPos += bytesWritten;
    return;  // src: GUESS (low)
}

// sub_140f16a30  name: NiSwitchStringExtraData::SaveBinary  // src: FO4_PDB (NiSwitchStringExtraData::SaveBinary, Diaphora partial match (Local affinity, ratio 0.769), agrees with candidate rank 1)
void NiSwitchStringExtraData::SaveBinary(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140f16a30);
    this->NiExtraData::SaveBinary(kStream);
    NiBinaryStream* outStream = kStream->oStr;  // src: GUESS (medium)
    int recordLen = 4;  // src: GUESS (medium)
    *(int*)&outStream->_absoluteCurrentPos += (((int (*)(void*, void*, long long, int*, int))outStream->_writeFn))(outStream, &this->size, 4, &recordLen, 1);
    for (unsigned i = 0; i < this->size; i++)  // src: GUESS (high)
        kStream->SaveCString((const char*)((void**)this->ppcValue)[i]);
    NiBinaryStream* outStream2 = kStream->oStr;  // src: GUESS (medium)
    recordLen = 4;
    int bytesWritten = (((int (*)(void*, void*, long long, int*, int))outStream2->_writeFn))(outStream2, &this->index, 4, &recordLen, 1);  // src: GUESS (medium)
    *(int*)&outStream2->_absoluteCurrentPos += bytesWritten;
    return;  // src: GUESS (low)
}

// sub_140f16b00  name: NiSwitchStringExtraData::IsEqual  // src: LE_MAP (?IsEqual@NiSwitchStringExtraData@@UAE_NPAVNiObject@@@Z, LE matcher vttail_end candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1, Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// Compares two string-pointer arrays (count at +0x18, flag at +0x28, char** at +0x20) element-wise.
bool NiSwitchStringExtraData::IsEqual(NiObject* pObject /* name src: FO4_PDB */) {
    SKD_FN(140f16b00);
    NiSwitchStringExtraData* other = (NiSwitchStringExtraData*)pObject;
    if (!other)
        return 0;
    unsigned int count = this->size;  // src: GUESS (high)
    if (count != other->size || (unsigned int)this->index != (unsigned int)other->index)
        return 0;
    char** selfNames = (char**)this->ppcValue;  // src: GUESS (medium)
    char** otherNames = (char**)other->ppcValue;  // src: GUESS (medium)
    if (selfNames) {
        if (!otherNames)
            return 0;
    } else {
        return otherNames == 0;  // src: GUESS (low)
    }
    if (count == 0)
        return 1;
    unsigned int i = 0;
    do {
        char* str = selfNames[i];  // src: GUESS (medium)
        if (str) {
            char* otherStr = otherNames[i];  // src: GUESS (medium)
            if (!otherStr)
                return 0;
            // Walk both strings with a fixed byte offset between them (otherStr - str).
            long long delta = otherStr - str;  // src: GUESS (low)
            int ch = 0;  // src: GUESS (low)
            int diff = 0;  // src: GUESS (low)
            const unsigned char* cur = (const unsigned char*)str;  // src: GUESS (low)
            do {
                ch = cur[delta];
                diff = *cur - ch;
                if (diff)
                    break;
                ++cur;
            } while (ch);
            if (diff != 0)
                return 0;
        } else {
            if (otherNames[i])
                return 0;
        }
        i++;
    } while (i < count);
    return 1;
}

// sub_140f16c80  name: NiSwitchStringExtraData::NiSwitchStringExtraData  // src: GUESS (confidence: medium) (sets vtable at a1, copies string array with count and index, returns this)
// NiSwitchStringExtraData init: clears old string table, copies a2 strings from a3, sets index a4.
NiSwitchStringExtraData* NiSwitchStringExtraData::Construct(unsigned int count /* src: GUESS (medium) */, char* strings /* src: GUESS (medium) */, int index /* src: GUESS (medium) */) {
    SKD_FN(140f16c80);
    unsigned long long countWide = count;  // src: GUESS (medium)
    this->Construct_140ef9a70();
    *(void**)this = NiSwitchStringExtraData_vftable;
    this->ppcValue = nullptr;
    unsigned int i = 0;  // src: GUESS (low)
    char* oldTable = 0;  // src: GUESS (low)
    if (this->size) {
        do {
            crt_NiFree(((char**)this->ppcValue)[i]);
            i++;
        } while (i < this->size);
        oldTable = (char*)this->ppcValue;
    }
    crt_NiFree(oldTable);
    if (strings && count) {
        this->size = count;
        if (index <= -1 || index >= (int)count)
            *(unsigned int*)&this->index = 0xFFFFFFFFu;
        else
            this->index = index;
        u64 remaining = countWide;  // src: GUESS (low)
        this->ppcValue = ((AllocFn)crt_NiMalloc)(8 * countWide);
        unsigned long long offset = 0;  // src: GUESS (low)
        do {
            char* str = *(char**)(strings + offset);  // src: GUESS (medium)
            if (str) {
                unsigned long long len = 0xFFFFFFFFFFFFFFFFull;  // src: GUESS (medium)
                do {
                    ++len;
                } while (str[len]);
                *(void**)(offset + (char*)this->ppcValue) = ((AllocFn)crt_NiMalloc)(len + 1);
                strcpy_s(*(char**)(offset + (char*)this->ppcValue), len + 1, *(const char**)(strings + offset));
            } else {
                *(void**)(offset + (char*)this->ppcValue) = 0;
            }
            offset += 8;
            --remaining;
        } while (remaining);
    } else {
        this->size = 0;
        this->ppcValue = 0;
        this->index = 0xFFFFFFFFu;
    }
    return this;
}

// sub_140f16fb0  name: NiSwitchStringExtraData::`scalar deleting destructor'  // src: LE_MAP (??_GNiSwitchStringExtraData@@UAEPAXI@Z, matched by vtable slot 0x0 of NiSwitchStringExtraData; was: NiSwitchStringExtraData::~NiSwitchStringExtraData (src: FNV_XBOX_PDB))
// NiSwitchStringExtraData-style dtor: release array elements, base dtor, optional free.
NiSwitchStringExtraData* NiSwitchStringExtraData::DeletingDtor(unsigned int deleteFlag /* src: GUESS (medium) */) {
    SKD_FN(140f16fb0);
    (*(void**)this) = NiSwitchStringExtraData_vftable;
    unsigned i = 0;  // src: GUESS (high)
    for (; i < this->size; i = i + 1) {
        crt_NiFree(((char**)this->ppcValue)[i]);
    }
    crt_NiFree((char*)this->ppcValue);
    this->ppcValue = 0;
    this->Destruct_140ef9b00();
    if ((deleteFlag & 1) != 0) {
        operator_delete_sized((char*)this, 0x30);
    }
    return this;
}

// sub_140f16bb0  name: NiSwitchStringExtraData::CreateObject  // src: FO4_PDB (order: between 140f16b00 and 140f16dd0; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 187, here 192)
// Allocates and initialises an NiSwitchStringExtraData (0x30 bytes) under the TLS 0x3E scope tag; returns it or null.
// static
NiSwitchStringExtraData* NiSwitchStringExtraData::CreateObject_140f16bb0() {
    SKD_FN(140f16bb0);
    ModuleTlsBlock* tls = (ModuleTlsBlock*)*((char**)__readgsqword(0x58) + g_tls_index);
    unsigned* tag = &tls->memContext;
    TagGuard g(tag);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiSwitchStringExtraData* p = (NiSwitchStringExtraData*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x30, 0, false);
    if (p) {
        p->Construct_140ef9a70();
        *(void**)p = NiSwitchStringExtraData_vftable;
        ((void**)p)[4] = 0;
        ((int*)p)[6] = 0;
        ((int*)p)[10] = -1;
        return p;
    }
    return nullptr;
}
