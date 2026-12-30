// BSPSysStripUpdateModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPSysStripUpdateModifier.h
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/NiPSysData.h"
#include "types/MemoryManager.h"
#include "types/NiPSysModifier.h"
#include "types/BSPSysStripUpdateModifier.h"
#include <windows.h>
#include <intrin.h>
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"
#include "types/NiObject.h"
#include <stddef.h>
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned int DAT_14369a278;
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char DAT_141a72fa8[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
namespace {
struct TagScope {
    int* p;
    int old;
    TagScope(int* q) : p(q) {
        old = *q;
        *q = 0x3d;
    }
    ~TagScope() { *p = old; }
};
}
extern "C" char** BSFixedString_ctor_b0f90(char** out /* src: GUESS (medium) */, const char* str /* src: GUESS (high) */);  // 140eb0f90
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
namespace {
struct Guard {
    void* v;  // src: GUESS (medium)
    ~Guard() { BSFixedString_Release((clib::BSFixedString*)this); }
};
}
extern "C" float sub_140fbe130(void* data, unsigned short index);
extern "C" void BSStripPSysData_UpdatePoints(void* data, unsigned short index, float time, void* position /* src: GUESS (medium) */, void* rotation /* src: GUESS (medium) */);  // 140fbdb20
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct MemoryManager;
// 140cde250
namespace {
struct TagScope_141002aa0 {
    unsigned* slot;
    unsigned old;
    TagScope_141002aa0(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope_141002aa0() { *slot = old; }
};
}

// sub_141002890  name: BSPSysStripUpdateModifier::CreateClone  // src: FO4_PDB (BSPSysStripUpdateModifier::CreateClone, vttail_end sim 0.67)
void* BSPSysStripUpdateModifier::CreateClone(char* ctx /* src: GUESS (low) */) {
    SKD_FN(141002890);
    ModuleTlsBlock** tlsArr = (ModuleTlsBlock**)__readgsqword(0x58);  // this: GUESS (medium)
    char* tlsBase = (char*)tlsArr[g_tls_index];  // this: GUESS (medium)
    int* tagSlot = (int*)(tlsBase + 0x768);  // this: GUESS (low)
    TagScope tagGuard(tagSlot);  // this: GUESS (low) // sets a TLS tag for the call, restored on scope exit
    BSPSysStripUpdateModifier* result;  // this: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BSPSysStripUpdateModifier* mem = (BSPSysStripUpdateModifier*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, 0);  // this: GUESS (medium)
    result = mem;
    if (mem) {
        mem->Construct_140fa12b0();
        *(void**)mem = BSPSysStripUpdateModifier_vftable;
    } else {
        result = nullptr;
    }
    this->CopyMembers(result, ctx);
    return result;
}

// sub_141002970  name: BSPSysStripUpdateModifier::LoadBinary  // src: FO4_PDB (BSPSysStripUpdateModifier::LoadBinary, vttail_end sim 0.90)
void BSPSysStripUpdateModifier::LoadBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(141002970);
    this->NiPSysModifier::LoadBinary(stream);
    this->order = 0x1F40;
    NiBinaryStream* ioStream = stream->iStr;  // src: GUESS (medium) stream's binary I/O object
    int count = 4;  // src: GUESS (medium) element size passed by pointer to the callee
    int written = (*(int(__fastcall**)(char*, char*, int, int*, int))(&ioStream->_readFn))((char*)ioStream, (char*)&this->updateDeltaTime, 4, &count, 1);  // src: GUESS (low) I/O write through stream vtable slot
    *(int*)&ioStream->_absoluteCurrentPos += written;
    return;  // src: GUESS (low)
}

// sub_1410029f0  name: BSPSysStripUpdateModifier::SaveBinary  // src: LE_MAP (?SaveBinary@BSPSysStripUpdateModifier@@UAEXAAVNiStream@@@Z, LE matcher vttail_end candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1, Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
void BSPSysStripUpdateModifier::SaveBinary(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(1410029f0);
    int elemSize = 4;  // src: GUESS (low) (passed as the size argument of the write call)
    this->NiPSysModifier::SaveBinary(kStream);
    NiBinaryStream* outStream = kStream->oStr;  // src: GUESS (medium) output stream; its vtbl is not in a header yet
    int written = ((int (*)(void*, void*, int, int*, int))outStream->_writeFn)(outStream, &this->updateDeltaTime, 4, &elemSize, 1);  // src: GUESS (medium)
    *(int*)&outStream->_absoluteCurrentPos += written;
    return;  // src: GUESS (low)
}

// sub_141002a50  name: BSPSysStripUpdateModifier::IsEqual  // src: FO4_PDB (BSPSysStripUpdateModifier::IsEqual, vttail_end sim 0.95)
// sub_141002a50: returns sub_140fa1140((NiPSysModifier*)a, b) && a->f30 == b->f30
bool BSPSysStripUpdateModifier::IsEqual(NiObject* pkObject /* name src: FO4_PDB */) {
    SKD_FN(141002a50);
    BSPSysStripUpdateModifier* other = (BSPSysStripUpdateModifier*)pkObject;
    return this->NiPSysModifier::IsEqual(other) && this->updateDeltaTime == other->updateDeltaTime;
}

// sub_141002b50  name: BSPSysStripUpdateModifier::BSPSysStripUpdateModifier  // src: FO4_PDB (order: between 141002a50 and 141002be0; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 83, here 98)
// Init BSPSysStripUpdateModifier-style object: vptr, parse helper, float at +0x30.
BSPSysStripUpdateModifier* BSPSysStripUpdateModifier::Construct_141002b50(const char* str /* src: GUESS (high) */, float f /* src: GUESS (low) */) {
    SKD_FN(141002b50);
    {
        Guard nameGuard;  // src: GUESS (medium)
        char** nameRef = BSFixedString_ctor_b0f90((char**)&nameGuard, str);  // src: GUESS (low)
        this->Construct_140fa12f0(nameRef, 0x1f40);
    }
    (*(void**)this) = BSPSysStripUpdateModifier_vftable;
    this->updateDeltaTime = f;
    return this;
}

// sub_141002be0  name: BSPSysStripUpdateModifier::Update  // src: COMMONLIB (vtable slot 0x25 of vtbl_141a72fa8: bool Update(float a_time, NiPSysData*, NiPoint3*, NiPoint3*, NiColorA*), NiPSysModifier.h; retail reads a 6th stack argument)
// For every particle (count u16 at data+0x7c): when time - lastUpdate(i) exceeds the interval at this+0x30, update strip i
// with (time, the r9 argument, the 6th argument). Always returns true. The 5th argument is not read.
bool BSPSysStripUpdateModifier::Update(float time /* src: COMMONLIB (vtbl Update, a_time) */, NiPSysData* data /* src: COMMONLIB (vtbl Update, particleData) */, void* position /* src: COMMONLIB (vtbl Update, 4th arg) */, void* radii /* src: COMMONLIB (vtbl Update, 5th arg, unread) */, void* rotation /* src: COMMONLIB (vtbl Update, 6th stack arg) */) {
    SKD_FN(141002be0);
    unsigned short count = data->active;  // src: GUESS (medium) particle count
    for (unsigned short i = 0; i < count; ++i) {  // src: GUESS (high) particle index
        if (time - sub_140fbe130(data, i) > this->updateDeltaTime)
            BSStripPSysData_UpdatePoints(data, i, time, position, rotation);
    }
    return true;
}

// sub_141002ca0  name: BSPSysStripUpdateModifier::BSPSysStripUpdateModifier  // src: FO4_PDB (BSPSysStripUpdateModifier::BSPSysStripUpdateModifier, Diaphora partial match (Nodes, edges, complexity and mnemonics with small differences, ratio 0.902), agrees with candidate rank 1)
// sub_141002ca0: BSPSysStripUpdateModifier ctor. Runs base ctor, sets vptr, returns this.
BSPSysStripUpdateModifier* BSPSysStripUpdateModifier::Construct_141002ca0() {
    SKD_FN(141002ca0);
    this->Construct_140fa12b0();
    *((void**)this) = BSPSysStripUpdateModifier_vftable;
    return this;
}

// sub_141002d80  name: BSPSysStripUpdateModifier::`scalar deleting destructor'  // src: LE_MAP (??_GBSPSysStripUpdateModifier@@UAEPAXI@Z, matched by vtable slot 0x0 of BSPSysStripUpdateModifier; was: BSPSysStripUpdateModifier::~BSPSysStripUpdateModifier (src: FNV_XBOX_PDB))
// BSPSysStripUpdateModifier scalar deleting destructor (vtable set, base dtor, optional sized free 0x38).
BSPSysStripUpdateModifier* BSPSysStripUpdateModifier::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141002d80);
    // reset vtable to this class before running the base destructor
    (*(void**)this) = BSPSysStripUpdateModifier_vftable;
    this->Destruct();
    // bit 0 of flags requests freeing the object (size 0x38)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x38u);
    return this;
}

// sub_141002aa0  name: BSPSysStripUpdateModifier::CreateObject  // src: FO4_PDB (order: between 141002a50 and 141002be0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 165, here 170)
// Allocates a 0x38-byte BSPSysStripUpdateModifier under a TLS tag scope; returns it or null.
// static
BSPSysStripUpdateModifier* BSPSysStripUpdateModifier::CreateObject() {
    SKD_FN(141002aa0);
    unsigned idx = (*(int*)&g_tls_index);  // src: GUESS (medium) (TLS slot index)
    ModuleTlsBlock** tlsp = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) (TLS array pointer)
    unsigned* tagSlot = &tlsp[idx]->memContext;  // src: GUESS (medium) (per-thread tag slot)
    TagScope_141002aa0 tag(tagSlot, 0x3D);  // src: GUESS (medium) (RAII tag scope)
    BSPSysStripUpdateModifier* result;  // src: GUESS (medium) (returned object)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiPSysModifier* mem = (NiPSysModifier*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x38, 0, 0);  // src: GUESS (medium) (raw allocation)
    result = (BSPSysStripUpdateModifier*)mem;
    if (mem) {
        mem->Construct_140fa12b0();
        (*(void**)result) = BSPSysStripUpdateModifier_vftable;  // vtable store, first word of object
    } else {
        result = 0;
    }
    return result;
}
