// NiStringsExtraData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiStringsExtraData.h
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stddef.h>
#include <string.h>
#include "types/NiExtraData.h"
#include "types/NiStream.h"
#include "types/NiStringsExtraData.h"
#include "types/NiBinaryStream.h"
#include "types/NiObject.h"
#include <stdint.h>
#include "types/NiCloningProcess.h"
#include "skd_ints.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" long long crt_NiMalloc(long long id);  // 140eac790
extern "C" void NiExtraData_CopyMembers(char* src, char* dst, NiCloningProcess* aw3);  // 140ef9840
extern "C" void* NiExtraData_ctor_f9a70(void** self);  // 140ef9a70
extern "C" void* vtbl_141a483a0[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" __declspec(thread) unsigned int core1_tlsAllocTag;
namespace {
struct TagScope {
    unsigned int* slot;
    unsigned int old;
    __forceinline TagScope(unsigned int tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};

struct NiStringsExtraData_140eee4f0 {
    void** vftable;
    char pad08[0x10];
    unsigned int m_uiSize;
    unsigned int pad1C;
    char** m_ppkValue;

    static void* operator new(size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline NiStringsExtraData_140eee4f0() {
        NiExtraData_ctor_f9a70((void**)this);
        vftable = vtbl_141a483a0;
        m_ppkValue = nullptr;
        m_uiSize = 0;
    }
};
}
extern "C" char DAT_141a483a0[];
extern "C" void crt_NiFree(char* str);  // 140eaca30
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);
extern "C" char DAT_14331c680[];
extern "C" char DAT_14331d7a0[];
struct MemoryManager;
// 140cde250
namespace {
extern "C" __declspec(thread) unsigned g_tlsTag;

struct TagScope_140eeed70 {
    unsigned old;  // src: GUESS (medium)
    __forceinline TagScope_140eeed70(unsigned v /* src: GUESS (medium) */) : old(g_tlsTag) { g_tlsTag = v; }
    __forceinline ~TagScope_140eeed70() { g_tlsTag = old; }
};
}

// sub_140eee4f0  name: NiStringsExtraData::CreateClone  // src: COMMONLIB (vtable slot 0x17: NiObject* CreateClone(NiCloningProcess& a_cloning) override)
// sub_140eee4f0: NiStringsExtraData::CreateClone
NiObject* NiStringsExtraData::CreateClone(void* cloning__p /* src: GUESS (medium) */) {
    SKD_FN(140eee4f0);
    NiCloningProcess* cloning = (NiCloningProcess*)cloning__p;
    NiStringsExtraData* self /* src: GUESS (high) */ = this;
    TagScope scope(0x3E);  // src: GUESS (low) -- RAII tag around the clone allocations
    NiStringsExtraData_140eee4f0* clone = new NiStringsExtraData_140eee4f0();  // src: GUESS (high)
    NiExtraData_CopyMembers((char*)self, (char*)clone, cloning);

    if (self->value && (self->size != 0)) {
        clone->m_uiSize = self->size;
        clone->m_ppkValue = (char**)crt_NiMalloc(8LL * self->size);
        for (unsigned int i = 0; i < self->size; ++i)  // src: GUESS (high)
        {
            const char* srcStr = ((char**)self->value)[i];  // src: GUESS (medium)
            if (srcStr) {
                size_t len = strlen(srcStr) + 1;  // src: GUESS (high)
                clone->m_ppkValue[i] = (char*)crt_NiMalloc(len);
                strcpy_s(clone->m_ppkValue[i], len, srcStr);
            } else {
                clone->m_ppkValue[i] = nullptr;
            }
        }
    } else {
        clone->m_ppkValue = nullptr;
        clone->m_uiSize = 0;
    }
    return (NiObject*)(clone);
}

// sub_140eee790  name: NiStringsExtraData::LoadBinary  // src: COMMONLIB (vtable slot 0x18: void LoadBinary(NiStream& a_stream) override)
// Allocates a per-entry pointer table on a1 and initialises each slot via sub_140ee4820.
long long NiStringsExtraData::LoadBinary_140eee790(NiStream* stream) {
    SKD_FN(140eee790);
    unsigned int i;  // src: GUESS (high) loop index over size entries
    long long retval;  // src: GUESS (medium) last return value / allocation result
    this->NiExtraData::LoadBinary(stream);
    // Reads the 4-byte count into this->size via the stream's read vfunc.
    NiBinaryStream* ioStream = stream->iStr;  // src: GUESS (medium) binary stream from iStr
    int count = 4;  // src: GUESS (medium) read size passed by pointer
    *(int*)&ioStream->_absoluteCurrentPos += ((int (*)(char*, char*, int, int*, int))ioStream->_readFn)((char*)ioStream, (char*)&this->size, 4, &count, 1);
    retval = this->size;
    if ((unsigned int)retval) {
        retval = reinterpret_cast<long long (*)(long long)>(&crt_NiMalloc)(8LL * (unsigned int)retval);
        *(long long*)&this->value = retval;
        for (i = 0; i < this->size; ++i) {
            long long off = 8LL * i;  // src: GUESS (low) byte offset of slot i
            *(long long*)(off + (char*)this->value) = 0;
            retval = stream->LoadCString((long long*)(off + (char*)this->value));  // src: GUESS (low)
        }
    } else {
        this->value = nullptr;
    }
    return retval;  // src: GUESS (low)
}

// sub_140eee870  name: NiStringsExtraData::SaveBinary  // src: COMMONLIB (vtable slot 0x1b: void SaveBinary(NiStream& a_stream) override)
// sub_140eee870: calls sub_140ef9920, dispatches a 4-byte record write via a2->+0x2a0 vfunc, then forwards each entry of a1's pointer array to sub_140ee48e0.
void NiStringsExtraData::SaveBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140eee870);
    this->NiExtraData::SaveBinary(stream);
    NiBinaryStream* oStr = stream->oStr;
    int recordSize = 4;  // src: GUESS (medium) (byte count of the size field written below)
    // write the 4-byte size field through the output stream's write callback (_writeFn at +0x18)
    int bytesWritten = ((int (*)(void*, void*, unsigned, int*, int))oStr->_writeFn)(oStr, &this->size, 4, &recordSize, 1);  // src: GUESS (medium) (return value added to stream counter)
    *(int*)&oStr->_absoluteCurrentPos += bytesWritten;
    for (unsigned i = 0; i < this->size; i = i + 1)  // src: GUESS (high) (loop index over entries)
        stream->SaveCString((const char*)*(void**)((char*)this->value + 8 * i));
}

// sub_140eee910  name: NiStringsExtraData::IsEqual  // src: COMMONLIB (vtable slot 0x1c: bool IsEqual(NiObject* a_object) override)
// locals: src: GUESS (confidence: medium) (named from their use)
bool NiStringsExtraData::IsEqual(NiObject* object) {
    SKD_FN(140eee910);
    if (object) {
        NiStringsExtraData* other = (NiStringsExtraData*)object;  // src: GUESS (low)
        unsigned int count = this->size;  // src: GUESS (medium) (number of string slots)
        if (count == other->size) {
            uintptr_t selfValues = (uintptr_t)this->value;  // src: GUESS (medium) (char** array base)
            uintptr_t otherValues = (uintptr_t)other->value;  // src: GUESS (medium) (char** array base)
            if (selfValues) {
                if (otherValues) {
                    uintptr_t i = 0;  // src: GUESS (high) (loop index over string slots)
                    if (count) {
                        while (1) {
                            uintptr_t slotOff = 8 * i;  // src: GUESS (medium) (byte offset of slot i)
                            unsigned char* selfStr = *(unsigned char**)(slotOff + selfValues);  // src: GUESS (medium) (C string)
                            bool match;  // src: GUESS (medium) (slot strings compare equal)
                            if (selfStr) {
                                uintptr_t otherStr = *(uintptr_t*)(slotOff + otherValues);  // src: GUESS (medium) (C string)
                                if (!otherStr)
                                    return 0;
                                intptr_t delta = otherStr - (uintptr_t)selfStr;  // src: GUESS (low) (pointer distance for strcmp walk)
                                int otherChar, diff;  // src: GUESS (low) (strcmp temporaries)
                                do {
                                    otherChar = selfStr[delta];
                                    diff = *selfStr - otherChar;
                                    if (diff)
                                        break;
                                    ++selfStr;
                                } while (otherChar);
                                match = (diff == 0);
                            } else {
                                match = (*(uintptr_t*)(slotOff + otherValues) == 0);
                            }
                            if (!match)
                                break;
                            i = (unsigned int)(i + 1);
                            if ((unsigned int)i >= count)
                                return 1;
                        }
                        return 0;
                    }
                    return 1;
                }
            } else if (!otherValues) {
                return 1;
            }
        }
    }
    return 0;
}

// sub_140eeea80  name: NiStringsExtraData::NiStringsExtraData  // src: GUESS (confidence: high) (folder class ctor; sets vtable, copies count strings into heap array)
// NiStringsExtraData ctor: sets vtable, copies count C-string pointers into a heap array (deep copy).
NiStringsExtraData* NiStringsExtraData::Construct(unsigned int count /* src: GUESS (high) */, void* strings /* src: GUESS (high) */) {
    SKD_FN(140eeea80);
    try {
        this->Construct_140ef9a70();
        *(void**)this = NiStringsExtraData_vftable;
        this->value = 0;
        this->size = 0;
        crt_NiFree(0);
        if (strings && count) {
            this->size = count;
            u64 remaining = count;  // src: GUESS (high) loop counter
            long long offset = 0;  // src: GUESS (high) byte offset into the string array
            this->value = (void*)crt_NiMalloc((long long)count * 8);
            do {
                char* str = *(char**)((char*)strings + offset);  // src: GUESS (high) source C-string
                if (str) {
                    unsigned long long len = -1;  // src: GUESS (medium) string length
                    do
                        ++len;
                    while (str[len]);
                    *(void**)((char*)this->value + offset) = (void*)crt_NiMalloc(len + 1);
                    strcpy_s(*(char**)((char*)this->value + offset), len + 1, *(const char**)((char*)strings + offset));
                } else {
                    *(void**)((char*)this->value + offset) = 0;
                }
                offset += 8;
                --remaining;
            } while (remaining);
        } else {
            this->size = 0;
            this->value = 0;
        }
        return this;
    } catch (...) {
        throw;
    }
}

// sub_140eeee30  name: NiStringsExtraData::~NiStringsExtraData  // src: COMMONLIB (vtable slot 0x0: ~NiStringsExtraData() override)
// NiStringsExtraData deleting destructor: release strings/array, base dtor, optional free(this, 0x28).
NiStringsExtraData* NiStringsExtraData::DeletingDtor(int flags /* src: GUESS (medium) */) {
    SKD_FN(140eeee30);
    (*(void**)this) = NiStringsExtraData_vftable;
    for (unsigned i = 0; i < this->size; i++) {
        crt_NiFree(((char**)this->value)[i]);
    }
    crt_NiFree((char*)this->value);
    this->value = nullptr;
    this->Destruct_140ef9b00();
    if (flags & 1) {
        operator_delete_sized(this, 0x28);
    }
    return this;  // original returns the object pointer as char*; return type kept
}

// sub_1400e5070  name: NiStringsExtraData::InitRTTI  // src: GUESS (confidence: medium) (static initialiser building an NiRTTI for "NiStringsExtraData" with a parent RTTI, via NiRTTI::NiRTT)
// sub_1400e5070 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331c680 = { "NiStringsExtraData", parent DAT_14331d7a0 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
// static
void* NiStringsExtraData::InitRTTI() {
    SKD_FN(1400e5070);
    return NiRTTI_ctor(NiStringsExtraData_ms_RTTI, "NiStringsExtraData", NiExtraData_ms_RTTI);
}

// sub_140eeed70  name: NiStringsExtraData::Create  // src: GUESS (confidence: medium) (0x28 alloc, vtable store, returns null on failure)
// Allocates and constructs a 0x28-byte NiStringsExtraData under a TLS tag scope; returns null on alloc failure.
// static
NiStringsExtraData* NiStringsExtraData::Create() {
    SKD_FN(140eeed70);
    TagScope_140eeed70 tag(0x3e);  // src: GUESS (low)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiStringsExtraData* obj = (NiStringsExtraData*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);  // src: GUESS (medium)
    NiStringsExtraData* out = 0;  // src: GUESS (medium)
    if (obj) {
        obj->Construct_140ef9a70();
        (*(void**)obj) = NiStringsExtraData_vftable;
        obj->value = 0;
        obj->size = 0;
        out = obj;
    }
    return out;  // src: GUESS (low)
}
