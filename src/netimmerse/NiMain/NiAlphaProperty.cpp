// NiAlphaProperty: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiAlphaProperty.h
#include "types/MemoryManager.h"
#include "types/NiAlphaProperty.h"
#include "types/NiObjectNET.h"
#include "types/NiStream.h"
#include "types/NiBinaryStream.h"
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <windows.h>
#include <stddef.h>
extern "C" void* NiObjectNET_dtor_eabc0(void*);  // 140eeabc0
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" char DAT_14331c6c8;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct NiProperty;
struct NiStream;
extern "C" char DAT_1417ff478[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" long long NiCloningProcess_AddCloneMapping(void* self, void* value, void* owner);  // 140edc750
extern "C" void NiProperty_CopyMembers(void*, void*, void*);  // 140ef2650
extern "C" void NiProperty_LoadBinary(NiProperty*, NiStream*);  // 140ef2660
extern "C" void NiProperty_SaveBinary(NiProperty*, NiStream*);  // 140ef2690
namespace {
// Struct_140ef2ae0_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ef2ae0_obj {
    unsigned char _pad_0[0x30];
    unsigned short alphaFlags;               // 30  src: GUESS (low) (field of NiAlphaProperty)
    unsigned char unk32;                // 32
    unsigned char _pad_33[0x1];
};
static_assert(sizeof(Struct_140ef2ae0_obj) == 0x34, "Struct_140ef2ae0_obj layout");
}
extern "C" void* DAT_14331c6e0;
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331c6b8[];
extern "C" char DAT_14331c6d0[];
extern "C" NiObjectNET* NiObjectNET_ctor(NiObjectNET* self);  // 140eeb940
extern "C" unsigned DAT_14369a278;
namespace {
struct TagScope {
    unsigned* slot;  // src: GUESS (medium) thread-local tag slot address
    unsigned old;  // src: GUESS (medium) previous tag value, restored on exit
    TagScope(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }  // src: GUESS (medium) s is the slot pointer, v the new tag
    ~TagScope() { *slot = old; }
};
}

// sub_14020b3d0  name: NiAlphaProperty::~NiAlphaProperty  // src: COMMONLIB (vtable slot 0x0: ~NiAlphaProperty() override)
// sub_14020b3d0 -- NiAlphaProperty scalar deleting destructor (object size 0x38): runs the
// NiObjectNET-level destructor sub_140eeabc0, then sized-deletes when flags&1.
NiAlphaProperty* NiAlphaProperty::DeletingDtor(unsigned int flags) {
    SKD_FN(14020b3d0);
    NiObjectNET_dtor_eabc0(this);
    if (flags & 1) operator_delete_sized(this, 0x38);
    return this;
}

// sub_140ef2700  name: NiAlphaProperty::CreateClone  // src: COMMONLIB (vtable slot 0x17: NiObject* CreateClone(NiCloningProcess& a_cloning) override)
// sub_140ef2700: NiAlphaProperty-or-clone factory: returns a1 if no flags set, else allocates a 0x38 NiAlphaProperty copy.
NiObject* NiAlphaProperty::CreateClone(NiCloningProcess* cloningCtx__p /* src: GUESS (low) */) {
    SKD_FN(140ef2700);
    long long cloningCtx = (long long)cloningCtx__p;
    // Clone only when the object has a controller, a global flag is set, or alpha flag bits 0xC000 are set.
    if (this->controllers || g_NiAlphaProperty_CreateClone_flag || (this->alphaFlags & 0xC000) != 0) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        NiObjectNET* clone = (NiObjectNET*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, false);  // src: GUESS (medium)
        NiAlphaProperty* cloneAddr = (NiAlphaProperty*)clone;  // src: GUESS (medium) [retyped cloneAddr -> NiAlphaProperty: GUESS (confidence: low), read off the code]
        if (clone) {
            clone->Construct();
            *(void**)cloneAddr = NiAlphaProperty_vftable;
            cloneAddr->alphaFlags = 0xEC;
            cloneAddr->alphaThreshold = 0;
        } else {
            cloneAddr = 0;
        }
        ((void (*)(long long, long long, long long))NiProperty_CopyMembers)((long long)this, (long long)cloneAddr, cloningCtx);
        cloneAddr->alphaFlags = this->alphaFlags;
        cloneAddr->alphaThreshold = (char)this->alphaThreshold;
        return (NiObject*)(cloneAddr);  // src: GUESS (low)
    } else {
        NiCloningProcess_AddCloneMapping(this, this, (char*)cloningCtx);
        return (NiObject*)this;
    }
}

// sub_140ef2830  name: NiAlphaProperty::LoadBinary  // src: COMMONLIB (vtable slot 0x18: void LoadBinary(NiStream& a_stream) override)
// sub_140ef2830: calls sub_140ef2660, then two indirect dispatches via a2->[0x298] accumulating into +8
void NiAlphaProperty::LoadBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140ef2830);
    NiProperty_LoadBinary(this, stream);
    NiBinaryStream* binStream = stream->iStr;  // src: GUESS (medium) iStr is the binary stream
    int count = 2;  // src: GUESS (low) element size passed by pointer
    int bytesRead = (((int (*)(void*, void*, int, int*, int))binStream->_readFn))(binStream, &this->alphaFlags, 2, &count, 1);  // src: GUESS (medium)
    count = 1;
    *(int*)&binStream->_absoluteCurrentPos += bytesRead;
    NiBinaryStream* streamObj = stream->iStr;  // src: GUESS (medium) reloaded after dispatch
    int readResult = (((int (*)(void*, void*, int, int*, int))streamObj->_readFn))(streamObj, &this->alphaThreshold, 1, &count, 1);  // src: GUESS (medium)
    *(int*)&streamObj->_absoluteCurrentPos += readResult;
    return;  // src: GUESS (low)
}

// sub_140ef28e0  name: NiAlphaProperty::SaveBinary  // src: COMMONLIB (vtable slot 0x1b: void SaveBinary(NiStream& a_stream) override)
// sub_140ef28e0: calls sub_140ef2690, then two object-stored fn-ptr calls at a2+0x2a0 (+0x18), accumulating results into +8.
void NiAlphaProperty::SaveBinary(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140ef28e0);
    typedef int (*Fn)(void*, void*, int, int*, int);
    NiProperty_SaveBinary(this, kStream);
    // oStr is the output binary stream; its vtable slot +0x18 is a write call
    NiBinaryStream* oStr = kStream->oStr;  // src: GUESS (medium)
    int count = 2;  // src: GUESS (medium)
    int written = ((Fn)oStr->_writeFn)(oStr, &this->alphaFlags, 2, &count, 1);  // src: GUESS (medium)
    count = 1;
    *(int*)&oStr->_absoluteCurrentPos += written;
    NiBinaryStream* oStr2 = kStream->oStr;  // src: GUESS (medium)
    int result = ((Fn)oStr2->_writeFn)(oStr2, &this->alphaThreshold, 1, &count, 1);
    *(int*)&oStr2->_absoluteCurrentPos += result;
    return;
}

// sub_140ef2ae0  name: NiAlphaProperty::_SDMInit  // src: FO4_PDB (order: between 140ef2a20 and 140ef2f10; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 156, here 179)
// static
NiAlphaProperty* NiAlphaProperty::_SDMInit() {
    SKD_FN(140ef2ae0);
    __int64 allocated;  // src: GUESS (medium)
    NiObjectNET* obj;  // src: GUESS (medium)
    NiObjectNET* oldRef;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    allocated = (__int64)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, false);  // src: GUESS (low)
    obj = (NiObjectNET*)allocated;
    if (allocated) {
        obj->Construct();
        (*(const NiObjectNET_vtbl**)(obj)) = (const NiObjectNET_vtbl*)NiAlphaProperty_vftable;
        // 0x30 / 0x32 are fields of the derived 0x38-byte class, not in the base header
        ((Struct_140ef2ae0_obj*)obj)->alphaFlags = 0xEC;
        ((Struct_140ef2ae0_obj*)obj)->unk32 = 0;
    } else {
        obj = 0;
    }
    oldRef = (NiObjectNET*)g_pNiAlphaProperty;
    if ((NiObjectNET*)g_pNiAlphaProperty != obj) {
        if (obj)
            _InterlockedIncrement((volatile long*)&obj->_refCount);
        g_pNiAlphaProperty = obj;
        if (oldRef) {
            allocated = (unsigned int)_InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, 0xFFFFFFFF);
            if ((int)allocated == 1)
                return (NiAlphaProperty*)(((__int64 (*)(NiObjectNET*))(*(const NiObjectNET_vtbl**)(oldRef))->DeleteThis)(oldRef));
        }
    }
    return (NiAlphaProperty*)allocated;  // src: GUESS (low)
}

// sub_1400e5120  name: NiAlphaProperty::InitRTTI  // src: GUESS (confidence: high) (static initialiser builds NiRTTI for "NiAlphaProperty" with parent RTTI via NiRTTI::NiRTTI)
// sub_1400e5120 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331c6d0 = { "NiAlphaProperty", parent DAT_14331c6b8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
// static
void* NiAlphaProperty::InitRTTI() {
    SKD_FN(1400e5120);
    return NiRTTI_ctor(NiAlphaProperty_ms_RTTI, "NiAlphaProperty", NiProperty_ms_RTTI);
}

// sub_140ef2be0  name: NiAlphaProperty::Create  // src: GUESS (confidence: medium) (allocates 0x38 bytes, runs NiObjectNET base ctor, sets alpha-property vtable and 0xEC flags, returns)
// sub_140ef2be0: TLS-tagged NiAlphaProperty allocate+init (returns object or null)
// static
unsigned short* NiAlphaProperty::Create() {
    SKD_FN(140ef2be0);
    unsigned tlsSlot = g_tls_index;  // src: GUESS (medium) index into the TLS block table
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[tlsSlot];  // src: GUESS (medium) current thread's TLS block
    // Tag the thread-local slot at +0x768 for the duration of the allocation
    TagScope tag((unsigned*)&tlsBase->memContext, 0x3D);  // src: GUESS (medium) RAII guard restoring the slot on exit
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiAlphaProperty* alphaProp = (NiAlphaProperty*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38ull, 0u, false);  // src: GUESS (medium) 0x38-byte NiAlphaProperty allocation
    NiAlphaProperty* result = 0;  // src: GUESS (high) return value, null on allocation failure
    if (alphaProp) {
        NiObjectNET_ctor((NiObjectNET*)alphaProp);
        *(void**)alphaProp = NiAlphaProperty_vftable;
        alphaProp->alphaFlags = 0xEC;
        alphaProp->alphaThreshold = 0;
        result = alphaProp;
    }
    return (unsigned short*)result;
}
