// BSReference: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSReference.h
#include "types/BSReference.h"
#include <intrin.h>
#include "types/NiObject.h"
#include "types/NiStream.h"
#include <string.h>
#include "types/MemoryManager.h"
#include <windows.h>
#include <stddef.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" char DAT_141a69fe0[];
extern "C" char DAT_1417fffb8[];
extern "C" volatile long DAT_14331c620;
extern "C" void BSReference_SetName(BSReference* self, const char* s) throw(...);  // 1410002a0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void NiObject_LoadBinary();  // 140edc790
extern "C" NiObject* BSStream_GetObjectReference(void* a, void* b);  // 140fd2a70
extern "C" void NiObject_SaveBinary();  // 140edc7d0
extern "C" void NiStream_SaveCString(NiStream*, long long);  // 140ee48e0
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
struct MemoryManager;
struct NiObject;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" NiObject* NiObject_ctor(NiObject* self /* src: GUESS (low) */) throw(...);
extern "C" __declspec(dllimport) int strcpy_s(char* dst, unsigned long long n, const char* src);

namespace {
// The name is released while the object still has the BSReference vtable; the guard's
// constructor sets that vtable, its destructor makes the object a plain NiRefObject and leaves the live-object count.
struct Guard_140fd2a10 {
    BSReference* self;
    explicit Guard_140fd2a10(BSReference* s) : self(s) { *(void**)self = BSReference_vftable; }
    ~Guard_140fd2a10() {
        *(void**)self = NiRefObject_vftable;
        _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    }
};
}

// sub_140fd2a10  name: BSReference::`scalar deleting destructor'  // src: LE_MAP (??_GBSReference@@MAEPAXI@Z, matched by vtable slot 0x0 of BSReference; was: BSReference::~BSReference (src: FNV_XBOX_PDB))
// Dtor for BSReference-derived object (vptr reset chain, lock dec, optional 0x18-byte free).
// body: MUDCRAB (bscore/BSReference_fd2a10.cpp)
BSReference* BSReference::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(140fd2a10);
    {
        Guard_140fd2a10 guard(this);
        BSReference_SetName(this, 0);
    }
    if (flags & 1)
        operator_delete_sized(this, 0x18);
    return this;
}

// sub_141000110  name: BSReference::LoadBinary  // src: FO4_PDB (BSReference::LoadBinary, vttail_end sim 1.00)
void* BSReference::Load(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(141000110);
    NiObject_LoadBinary();
    stream->LoadCString((long long*)&this->name);
    NiObject* object = BSStream_GetObjectReference(stream, this->name);  // src: GUESS (medium)
    if (object)
        return ((void* (*)(void*, void*))(*(const NiStream_vtbl**)(stream))->ChangeObject)(stream, object);
    return object;  // src: GUESS (low)
}

// sub_141000180  name: BSReference::SaveBinary  // src: FO4_PDB (BSReference::SaveBinary, Diaphora partial match (Local affinity, ratio 0.736), agrees with candidate rank 1)
// sub_141000180: call nullsub sub_140edc7d0, then tail-call sub_140ee48e0(a2, *(a1+0x10)).
void BSReference::SaveBinary_141000180(NiStream* arStream /* name src: FO4_PDB */) {
    SKD_FN(141000180);
    NiObject_SaveBinary();
    // forwards the object's cached pointer at +0x10 as the second argument
    NiStream_SaveCString(arStream, (long long)this->name);
}

// sub_1410001c0  name: BSReference::IsEqual  // src: FO4_PDB (BSReference::IsEqual, Diaphora partial match (Local affinity, ratio 0.870), agrees with candidate rank 1)
bool BSReference::IsEqual(BSReference* apObject /* name src: FO4_PDB */) {
    SKD_FN(1410001c0);
    if (!this->NiObject::IsEqual(apObject))
        return false;
    const char* selfName = (const char*)this->name;  // src: GUESS (medium)
    if (!selfName)
        return false;
    const char* otherName = (const char*)apObject->name;  // src: GUESS (medium)
    if (!otherName)
        return false;
    return _stricmp(selfName, otherName) == 0;
}

// sub_141000220  name: BSReference::CreateObject  // src: FO4_PDB (order: between 1410001c0 and 1410002a0; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 105, here 121)
// sub_141000220: lazy-init MM singleton, allocate 0x18-byte BSReference, run ctor, set vtable and +0x10=0.
// static
BSReference* BSReference::CreateObject() {
    SKD_FN(141000220);
    try {
        // one-time init of the MemoryManager singleton, guarded by DAT_14369ac98 == 2
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        BSReference* reference = (BSReference*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (medium) allocated BSReference
        if (!reference)
            return nullptr;
        NiObject_ctor(reference);  // src: GUESS (low)
        *(void**)reference = BSReference_vftable;
        reference->name = 0;
        return reference;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1410002a0  name: BSReference::SetName  // src: LE_MAP (?SetName@BSReference@@IAEXPBD@Z, LE matcher callgraph_seq candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1, Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// sub_1410002a0: frees self->+0x10 and replaces it with a strcpy_s copy of s (nullptr if s is null)
void BSReference::SetName(const char* apName /* name src: FO4_PDB */) {
    SKD_FN(1410002a0);
    // this+0x10 holds the owned string buffer; it is released before being replaced
    void* oldBuf = this->name;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(oldBuf, false);
    this->name = 0;
    if (apName) {
        u64 len = ~0ull;  // src: GUESS (high) strlen(s) computed by wrap-around count
        do ++len;
        while (apName[len]);
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        char* newBuf = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, len + 1, 0, false);  // src: GUESS (medium)
        this->name = newBuf;
        if (newBuf)
            strcpy_s(newBuf, len + 1, apName);
    }
}

namespace {
// The new-expression of this function: memory from the MemoryManager singleton, then the constructor.
struct NewObject_1410006b0 {
    unsigned char unk00[0x18];
    static void* operator new(unsigned long long size) {
        if (*(int*)&MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, 0);
    }
    static void operator delete(void* p, unsigned long long size) { operator_delete_sized(p, (unsigned int)size); }
    NewObject_1410006b0() { NiObject_ctor((NiObject*)this); *(void**)this = BSReference_vftable; ((void**)this)[2] = 0; }
};
}

// sub_1410006b0  name: BSReference::Create  // src: GUESS (confidence: medium) (lazy-inits MemoryManager, allocates 0x18 bytes, sets vtable and zeroes a slot, returns the new objec)
// sub_1410006b0: lazy-init MM singleton, allocate 0x18-byte BSReference, construct it (returns nullptr on failure)
// static
// body: MUDCRAB (leaves/EhCreateDerived3.cpp)
BSReference* BSReference::Create() {
    SKD_FN(1410006b0);
    return (BSReference*)new NewObject_1410006b0;
}
