// NiIntegersExtraData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiIntegersExtraData.h
#include "types/NiBinaryStream.h"
#include "types/NiExtraData.h"
#include "types/NiStream.h"
#include "types/NiIntegersExtraData.h"
#include "skd_ints.h"
#include "types/NiObject.h"
#include <stdint.h>
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names
struct NiExtraData;

// Opaque_140f12590_buffer: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f12590_buffer;
extern "C" long long crt_NiMalloc(long long id);  // 140eac790
typedef int (*Fn)(void*, void*, unsigned, int*, int);
extern "C" NiExtraData* NiExtraData_ctor_f9a70(NiExtraData* self);  // 140ef9a70
extern "C" void crt_NiFree(const char* a) throw(...);  // 140eaca30
extern "C" char DAT_141a4dc10[];
extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {
extern "C" __declspec(thread) unsigned cellaudit_tls768;  // module TLS +0x768: the allocation-tag word

struct TagScope {
    unsigned old;
    TagScope(unsigned v) {
        old = cellaudit_tls768;
        cellaudit_tls768 = v;
    }
    ~TagScope() { cellaudit_tls768 = old; }
};
}

// sub_140f12590  name: NiIntegersExtraData::LoadBinary  // src: COMMONLIB (vtable slot 0x18: void LoadBinary(NiStream& a_stream) override)
// sub_140f12590: size-prefixed buffer setup via a2->[0x298] callback; allocates 4*count bytes at a1+0x20 when count != 0.
int NiIntegersExtraData::LoadBinary_140f12590(NiStream* stream) {
    SKD_FN(140f12590);
    this->NiExtraData::LoadBinary(stream);
    NiBinaryStream* ioStream = stream->iStr;  // src: GUESS (medium)
    int readSize = 4;  // src: GUESS (medium)
    ioStream->_absoluteCurrentPos += ((int (*)(void*, void*, int, int*, int))ioStream->_readFn)(
        ioStream, &this->size, 4, &readSize, 1);
    int result = this->size;  // src: GUESS (medium)
    if (result) {
        typedef void* (*alloc_fn)(long long);
        u64 n = this->size;  // src: GUESS (confidence: low) (read off the code: n -> u64)
        Opaque_140f12590_buffer* buffer = (Opaque_140f12590_buffer*)((alloc_fn)&crt_NiMalloc)(n << 2);  // src: GUESS (medium)
        this->value = buffer;
        NiBinaryStream* ioStream2 = stream->iStr;  // src: GUESS (medium)
        readSize = 4;
        result = ((int (*)(void*, void*, unsigned int, int*, int))ioStream2->_readFn)(
            ioStream2, buffer, this->size * 4, &readSize, 1);
        ioStream2->_absoluteCurrentPos += result;
    } else {
        this->value = 0;
    }
    return result;
}

// sub_140f12670  name: NiIntegersExtraData::SaveBinary  // src: COMMONLIB (vtable slot 0x1b: void SaveBinary(NiStream& a_stream) override)
// sub_140f12670: calls sub_140ef9920, then two indirect writes (counts at obj+8 accumulated) on a2->+0x2A0.
void NiIntegersExtraData::SaveBinary(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140f12670);
    this->NiExtraData::SaveBinary(kStream);
    NiBinaryStream* outStream = kStream->oStr;  // src: GUESS (medium)
    int writeSize = 4;  // src: GUESS (medium)
    int sizeWritten = (((Fn)outStream->_writeFn))(outStream, &this->size, 4, &writeSize, 1);  // src: GUESS (medium)
    writeSize = 4;
    *(int*)&outStream->_absoluteCurrentPos += sizeWritten;
    NiBinaryStream* outStream2 = kStream->oStr;  // src: GUESS (medium)
    int written = (((Fn)outStream2->_writeFn))(outStream2, this->value, 4 * (int)this->size, &writeSize, 1);  // src: GUESS (medium)
    *(int*)&outStream2->_absoluteCurrentPos += written;
    return;  // src: GUESS (low)
}

namespace {
// the body of the destructor: the vptr is set on entry, the base destructor runs when the scope ends
struct DtorBody140f12af0 {
    NiIntegersExtraData* self;
    explicit DtorBody140f12af0(NiIntegersExtraData* obj) : self(obj) {
        *(void**)self = NiIntegersExtraData_vftable;
    }
    ~DtorBody140f12af0() {
        self->Destruct_140ef9b00();
    }
};
}

// sub_140f12af0  name: NiIntegersExtraData::~NiIntegersExtraData  // src: COMMONLIB (vtable slot 0x0: ~NiIntegersExtraData() override)
// NiIntegersExtraData scalar deleting dtor: vtbl set, release +0x20, base dtor, optional free(this, 0x28).
// body: MUDCRAB (gamebryo/nimain/NiIntegersExtraData_f12af0.cpp)
NiIntegersExtraData* NiIntegersExtraData::DeletingDtor(unsigned int flags /* src: GUESS (high) */) noexcept {
    SKD_FN(140f12af0);
    {
        DtorBody140f12af0 body(this);
        crt_NiFree((char*)this->value);
        this->value = 0;
    }
    if (flags & 1)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_141002160  name: NiIntegersExtraData::~NiIntegersExtraData  // src: EXE (RTTI NiIntegersExtraData; destructor stores vtbl_141a4dc10)
// NiIntegersExtraData::~NiIntegersExtraData: reset vptr, release +0x20 member, run base dtor.
void NiIntegersExtraData::Destruct_141002160() {
    SKD_FN(141002160);
    try {
        (*(void**)this) = NiIntegersExtraData_vftable;
        crt_NiFree((char*)this->value);  // value is the owned pointer released here
        this->value = 0;
        this->Destruct_140ef9b00();  // base dtor takes the raw object pointer
    } catch (...) {
        throw;
    }
}

// sub_1410022f0  name: NiIntegersExtraData::~NiIntegersExtraData  // src: GUESS (confidence: high) (resets vftable, releases member at +0x20, then tail-calls base dtor)
void NiIntegersExtraData::Destruct_1410022f0() {
    SKD_FN(1410022f0);
    try {
        (*(void**)this) = NiIntegersExtraData_vftable;
        crt_NiFree((char*)this->value);
        this->value = 0;
    } catch (...) {
        throw;
    }
    this->Destruct_140ef9b00();
}

// sub_140f12710  name: NiIntegersExtraData::IsEqual  // src: COMMONLIB (vtable slot 0x1c: bool IsEqual(NiObject* a_object) override)
// locals: src: GUESS (confidence: medium) (named from their use)
// Compares two objects' uint32_t array buffers (count at +0x18, data pointer at +0x20) for equality.
bool NiIntegersExtraData::IsEqual(NiObject* object) {
    SKD_FN(140f12710);
    if (!object)
        return false;

    uint32_t count = this->size;
    if (count != *(const uint32_t*)((const char*)object + 0x18))
        return false;

    const uint32_t* ownItems = (const uint32_t* const)this->value;
    const uint32_t* otherItems = *(const uint32_t* const*)((const char*)object + 0x20);
    if (ownItems) {
        if (!otherItems)
            return false;

        for (uint32_t i = 0; i < count; ++i) {
            if (ownItems[i] != otherItems[i])
                return false;
        }
        return true;
    }

    if (!otherItems)
        return true;

    return false;
}

// sub_140f12770  name: NiIntegersExtraData::CreateObject  // src: FO4_PDB (order: between 140f12710 and 140f128e0; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 180, here 185)
// sub_140f12770: allocating ctor for NiIntegersExtraData (0x28 bytes) under TLS tag 0x3e scope.
// static
NiIntegersExtraData* NiIntegersExtraData::CreateObject_140f12770() {
    SKD_FN(140f12770);
    TagScope tag(0x3e);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiIntegersExtraData* obj = (NiIntegersExtraData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, false);  // src: GUESS (medium)
    if (obj) {
        obj->Construct_140ef9a70();  // src: GUESS (low)
        (*(const NiIntegersExtraData_vtbl**)(obj)) = (const NiIntegersExtraData_vtbl*)NiIntegersExtraData_vftable;  // class vtable
        obj->value = nullptr;
        obj->size = 0;
        return obj;  // src: GUESS (low)
    }
    return nullptr;
}
