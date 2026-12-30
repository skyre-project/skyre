// NiTextKeyExtraData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiTextKeyExtraData.h
#include "module_tls.h"
#include "types/MemoryManager.h"
#include "types/NiTextKeyExtraData.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "types/NiBinaryStream.h"
#include "types/NiExtraData.h"
#include "types/NiStream.h"
#include "types/NiObject.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140f88ad0_a0_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140f88ad0_a0_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_140f88ad0_block: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f88ad0_block {
    unsigned long long count;           // 00  src: GUESS (low)
    unsigned char keys[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f88ad0_block) == 0x10, "Struct_140f88ad0_block layout");
}
struct NiCloningProcess;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void NiExtraData_CopyMembers(NiExtraData* self, NiExtraData* dst, NiCloningProcess* ctx);  // 140ef9840
extern "C" void BSFixedString_Release_AtOffset_0x8(char* a);  // 140f985c0
extern "C" void BSFixedString_assign_AtOffset_0x8(char* a);  // 140f985d0
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void sub_140f88f40(void* p);
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_141a5bd30[];
extern "C" char DAT_14331ef90[];
namespace {
struct TagScope {
    char* tls;  // src: GUESS (low)
    unsigned old;  // src: GUESS (low)
    TagScope() {
        tls = ((char**)__readgsqword(0x58))[g_tls_index];
        old = ((ModuleTls*)tls)->memContext;
        ((ModuleTls*)tls)->memContext = 0x3f;
    }
    ~TagScope() { ((ModuleTls*)tls)->memContext = old; }
};
}
extern "C" void* sub_140f98660(void* a1, NiStream* ioStream);
extern "C" void NiTextKey_RegisterStreamables(void* elem /* src: GUESS (medium) */, void* context /* src: GUESS (low) */);  // 140f98740
extern "C" int sub_140f986d0(void* e, NiStream* b);
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

namespace {
// Struct_140f88790_key: one 16-byte text key (time, text); src: SHAPE (docs/naming.md)
struct Struct_140f88790_key {
    float unk00;
    unsigned char _pad_4[4];
    unsigned char unk08[8];
};
}

// sub_140f88790  name: NiTextKeyExtraData::CreateClone  // src: LE_MAP (by vtable slot, confidence: high: slot 0x17 of NiObject; 214 of 214 other sourced functions in this slot have the name)
// Clones a NiTextKeyExtraData-like object (0x28 bytes) and its 16-byte key array under a TLS tag scope.
NiTextKeyExtraData* NiTextKeyExtraData::CreateClone(char* cloneCtx /* src: GUESS (low) */) {
    SKD_FN(140f88790);
    TagScope tag;  // src: GUESS (low)
    NiTextKeyExtraData* clone /* src: GUESS (medium) */ = nullptr;
    unsigned i /* src: GUESS (medium) */ = 0;

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    clone = (NiTextKeyExtraData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);  // src: GUESS (low)
    if (clone) {
        clone->Construct_140ef9a70();  // src: GUESS (low)
        (*(void**)clone) = NiTextKeyExtraData_vftable;
        clone->numKeys = 0;
        clone->keys = 0;
    } else {
        i = 0;
        clone = 0;
    }

    NiExtraData_CopyMembers(this, clone, (NiCloningProcess*)cloneCtx);
    clone->numKeys = this->numKeys;

    if (this->numKeys &&
        this->GetRTTI() == (void*)NiTextKeyExtraData_ms_RTTI) {
        u64 n = this->numKeys;  // src: GUESS (medium)
        u64 hi;  // src: GUESS (low)
        u64 lo = _umul128(0x10, n, &hi);
        u64 bytes = hi ? ~0ULL : lo;  // src: GUESS (low)
        u64 sz = bytes + 8;  // src: GUESS (low)
        if (sz < bytes)
            sz = ~0ULL;

        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        u64* keyBlock /* src: GUESS (medium) */ = (u64*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, 0);
        Struct_140f88790_key* keyArray /* src: GUESS (medium) */;
        if (keyBlock) {
            *keyBlock = n;
            keyArray = (Struct_140f88790_key*)(keyBlock + 1);
            EHVectorConstructorIterator(keyArray, 0x10, n, sub_140f88f40, (void(__cdecl*)(void*))BSFixedString_Release_AtOffset_0x8);
        } else {
            keyArray = 0;
        }
        clone->keys = keyArray;

        if (this->numKeys) {
            do {
                u64 off = (u64)i << 4;  // src: GUESS (medium)
                *(float*)((char*)clone->keys + off) = *(float*)((char*)this->keys + off);
                ((void (*)(char*, unsigned char*))BSFixedString_assign_AtOffset_0x8)((char*)clone->keys + off,
                                                                                     ((Struct_140f88790_key*)((char*)this->keys + off))->unk08);
                ++i;
            } while (i < this->numKeys);
        }
    } else {
        clone->keys = 0;
    }
    return clone;  // src: GUESS (low)
}

// sub_140f88ad0  name: NiTextKeyExtraData::LoadBinary  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x18 of NiObject; 196 of 201 other sourced functions in this slot have the name)
// sub_140f88ad0: query a count via a2+0x298 vtable, allocate a 16-byte-record array, construct each via sub_140f98660, store array/count to a1.
unsigned long long NiTextKeyExtraData::LoadBinary_140f88ad0(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140f88ad0);
    this->NiExtraData::LoadBinary(stream);
    NiBinaryStream* readStream = stream->iStr;  // src: GUESS (low) stream object; slot at +0x10 is called
    uint32_t keyCount;  // src: GUESS (medium) count read from the stream
    uint64_t readSize;  // src: GUESS (low) read size argument
    *(unsigned*)&readSize = 4;
    *(int*)&readStream->_absoluteCurrentPos += ((int (*)(char*, unsigned*, unsigned, unsigned long long*, int))readStream->_readFn)((char*)readStream, &keyCount, 4, &readSize, 1);
    u64 returnValue = keyCount;  // src: GUESS (low) return value
    if (keyCount) {
        size_t count = keyCount;  // src: GUESS (medium) element count
        readSize = keyCount;
        u64 hi;  // src: GUESS (low) high half of 128-bit product
        uint64_t lo = _umul128(0x10, count, &hi);
        u64 byteCount = hi ? ~0ULL : lo;  // src: GUESS (medium) saturated byte size
        u64 allocSize = byteCount + 8;  // src: GUESS (medium) includes count header
        if (allocSize < byteCount) allocSize = ~0ULL;
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_140f88ad0_block* block = (Struct_140f88ad0_block*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, allocSize, 0, false);  // src: GUESS (medium) allocation
        unsigned i = 0;  // src: GUESS (medium) element index
        char* keys;  // src: GUESS (medium) element array base
        if (block) {
            block->count = count;
            keys = (char*)&block->keys;
            EHVectorConstructorIterator(keys, i + 0x10, count, sub_140f88f40,
                                        reinterpret_cast<void(__cdecl*)(void*)>(BSFixedString_Release_AtOffset_0x8));
        } else {
            keys = nullptr;
        }
        returnValue = keyCount;
        if (keyCount) {
            do {
                sub_140f98660((char*)&((Struct_140f88ad0_a0_el*)keys)[(uint64_t)i], stream);
                i++;
                returnValue = keyCount;
            } while (i < keyCount);
        }
        this->numKeys = returnValue;
        this->keys = keys;
    }
    return returnValue;  // src: GUESS (low)
}

// sub_140f88c20  name: NiTextKeyExtraData::RegisterStreamables  // src: FO4_PDB (NiTextKeyExtraData::RegisterStreamables, Diaphora partial match (Nodes, edges, complexity and mnemonics with small differences, ratio 0.922), agrees with candidate rank 1)
// sub_140f88c20: if sub_140ef98d0 succeeds, invoke sub_140f98740 on each 0x10-byte element of the array at +0x20 (count at +0x18); returns true on that path.
bool NiTextKeyExtraData::RegisterStreamables_140f88c20(NiStream* stream /* name src: FO4_PDB */) {
    SKD_FN(140f88c20);
    bool registered = this->NiExtraData::RegisterStreamables(stream);  // src: GUESS (medium)
    if (registered) {
        // each key entry is 0x10 bytes; numKeys is the count
        for (unsigned int i = 0; i < this->numKeys; ++i)
            NiTextKey_RegisterStreamables((char*)this->keys + 0x10 * i, stream);
        return true;
    }
    return registered;  // src: GUESS (low)
}

// sub_140f88c90  name: NiTextKeyExtraData::SaveBinary  // src: FO4_PDB (NiTextKeyExtraData::SaveBinary, Diaphora partial match (Local affinity, ratio 0.802), agrees with candidate rank 1)
// sub_140f88c90: init a1 via sub_140ef9920, call a2->[0x2A0] fn-ptr accumulating count, then visit each 16-byte entry of a1 array.
void NiTextKeyExtraData::SaveBinary(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140f88c90);
    this->NiExtraData::SaveBinary(stream);
    NiBinaryStream* oStream = stream->oStr;  // src: GUESS (low)
    int count = 4;  // src: GUESS (low) (passed by pointer to the stream call)
    int status = (*(int (**)(void*, void*, unsigned, int*, int))(&oStream->_writeFn))(oStream, &this->numKeys, 4, &count, 1);  // src: GUESS (low)
    *(int*)&oStream->_absoluteCurrentPos += status;
    for (unsigned keyIndex = 0; keyIndex < this->numKeys; ++keyIndex)  // src: GUESS (high) (loop index over numKeys)
        status = sub_140f986d0((char*)this->keys + 0x10 * keyIndex, stream);  // src: GUESS (low)
    return;  // src: GUESS (low)
}

// sub_140f88d30  name: NiTextKeyExtraData::IsEqual  // src: LE_MAP (?IsEqual@NiTextKeyExtraData@@UAE_NPAVNiObject@@@Z, LE matcher vttail_end candidate, its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// sub_140f88d30: validates pair via sub_140edc7e0, then element-wise compares 16-byte records (float + qword)
bool NiTextKeyExtraData::IsEqual(NiObject* pObject /* name src: FO4_PDB */) {
    SKD_FN(140f88d30);
    NiTextKeyExtraData* other = (NiTextKeyExtraData*)pObject;
    if (other) {
        if (this->NiObject::IsEqual(other)) {
            unsigned int keyCount = this->numKeys;  // src: GUESS (high)
            if (keyCount == other->numKeys) {
                unsigned int i = 0;  // src: GUESS (high)
                if (!keyCount)
                    return 1;
                // each key record is 16 bytes: float time at +0, 8-byte payload at +8
                char* otherKeys = (char*)other->keys;  // src: GUESS (medium)
                char* keys = (char*)this->keys;  // src: GUESS (medium)
                while (*(float*)(otherKeys + 0x10 * i) == *(float*)(keys + 0x10 * i) &&
                       *(unsigned long long*)(keys + 0x10 * i + 8) == *(unsigned long long*)(otherKeys + 0x10 * i + 8)) {
                    if (++i >= keyCount)
                        return 1;
                }
            }
        }
    }
    return 0;
}

// sub_140f88f50  name: NiTextKeyExtraData::~NiTextKeyExtraData  // src: FO4_PDB (??1NiTextKeyExtraData@@UEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 12.5, gap 6.2)
// NiTextKeyExtraData dtor body: reset vtable, destroy key array at +0x20, free it, tail-call base dtor.
void NiTextKeyExtraData::Destruct() {
    SKD_FN(140f88f50);
    (*(void**)this) = NiTextKeyExtraData_vftable;
    char* keyArray = (char*)this->keys;  // src: GUESS (medium) key array base
    if (keyArray) {
        char* allocBase = keyArray - 8;  // src: GUESS (medium) count header precedes elements
        // CRT_EHVectorDestructorIterator: runs element dtor over the 0x10-byte entries
        CRT_EHVectorDestructorIterator(keyArray, 0x10, *(unsigned long long*)(keyArray - 8), (void (*)(void*))BSFixedString_Release_AtOffset_0x8);
        // frees the block starting at the count header (count * 0x10 + 8 bytes)
        operator_delete_array_sized(allocBase, 0x10ULL * *(unsigned long long*)allocBase + 8);
    }
    this->Destruct_140ef9b00();
}

// sub_140f89060  name: NiTextKeyExtraData::`scalar deleting destructor'  // src: LE_MAP (??_GNiTextKeyExtraData@@UAEPAXI@Z, matched by vtable slot 0x0 of NiTextKeyExtraData; was: NiTextKeyExtraData::~NiTextKeyExtraData (src: FNV_XBOX_PDB))
NiTextKeyExtraData* NiTextKeyExtraData::DeletingDtor(unsigned int freeSelf /* src: GUESS (high) */) {
    SKD_FN(140f89060);
    (*(void**)this) = NiTextKeyExtraData_vftable;
    void* keys = this->keys;
    if (keys) {
        // keys points past an 8-byte element count stored before the array
        char* header = (char*)keys - 8;  // src: GUESS (medium)
        CRT_EHVectorDestructorIterator(keys, 0x10, *(unsigned long long*)header, (void (*)(void*))BSFixedString_Release_AtOffset_0x8);
        operator_delete_array_sized(header, 0x10ULL * *(unsigned long long*)header + 8);
    }
    this->Destruct_140ef9b00();
    if (freeSelf & 1)
        operator_delete_sized(this, 0x28);
    return this;
}
