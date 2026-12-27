// BSBehaviorGraphExtraData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSBehaviorGraphExtraData.h
#include "types/NiBinaryStream.h"
#include "types/NiExtraData.h"
#include "types/BSBehaviorGraphExtraData.h"
#include "types/NiStream.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names
// NiBinaryStream::_readFn / _writeFn (CommonLib ReadFn / WriteFn): (stream, buffer, bytes, totalBytes, numComponents)
using NiBinaryStreamIoFn = int (*)(NiBinaryStream*, void*, int, int*, int);  // src: COMMONLIB (NiBinaryStream ReadFn/WriteFn)
namespace {
struct Stream {
    void** vt;
};
}
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" char DAT_141a6e4f0[];
extern "C" char vtbl_141a6e4f0[];
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" volatile int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
struct MemoryManager;
struct NiExtraData;
extern "C" char DAT_14331d820[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" void* NiExtraData_SetName(NiExtraData* obj, void*);
extern "C" NiExtraData* NiExtraData_ctor_f9a70(NiExtraData*) throw(...);
// 1415a743c
namespace {
struct Obj {
    void* vt;
    char base[0x10];
    long long graphName;
    unsigned char flag20;  // loaded by sub_140feb050 (+0x20); without it the object was 0x20, not retail's 0x28,
    char pad21[7];  // and that load wrote into the next heap block (it corrupted the UI menu stack)
    static void* operator new(unsigned long long n) {
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, 0);
    }
    static void operator delete(void* p, unsigned long long n) { operator_delete_sized(p, n); }
    Obj() {
        NiExtraData_ctor_f9a70((NiExtraData*)this);
        vt = vtbl_141a6e4f0;
        graphName = 0;
    }
};
}

// sub_140feb050  name: BSBehaviorGraphExtraData::LoadBinary  // src: FO4_PDB (BSBehaviorGraphExtraData::LoadBinary, vttail_end sim 0.91)
// sub_140feb050: forwards to two helpers, then calls fn-ptr at (*(a2+0x298))+0x10 and accumulates its int result into +8.
void BSBehaviorGraphExtraData::LoadBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140feb050);
    this->NiExtraData::LoadBinary(stream);
    stream->LoadFixedString((long long*)&this->graphPath);
    NiBinaryStream* ioStream = stream->iStr;  // src: GUESS (medium)
    int flag = 1;  // src: GUESS (low)
    int count = ((NiBinaryStreamIoFn)ioStream->_readFn)(ioStream, &this->ctrlBaseSkel[0], 1, &flag, 1);  // src: GUESS (low)
    *(int*)&ioStream->_absoluteCurrentPos += count;
    return;  // src: GUESS (low)
}

// sub_140feb0d0  name: BSBehaviorGraphExtraData::RegisterStreamables  // src: FO4_PDB (BSBehaviorGraphExtraData::RegisterStreamables, loose hash (mnemonics + operand kinds), unique on both sides)
// sub_140feb0d0 - BSBehaviorGraphExtraData::RegisterStreamables(NiStream&): base
// NiExtraData registration, then registers the behavior graph name string (+0x18)
// with the stream (stream vtable slot 8).
unsigned int BSBehaviorGraphExtraData::RegisterStreamables_140feb0d0(NiStream* stream__p) {
    SKD_FN(140feb0d0);
    Stream* stream /* src: GUESS (medium) */ = (Stream*)stream__p;
    bool ok = this->NiExtraData::RegisterStreamables((NiStream*)stream);  // src: GUESS (high) base registration result
    if (ok)
        // +0x18 is the behavior graph name string, past the known prefix of the layout
        ((void (*)(Stream*, void*))stream->vt[8])(stream, &this->graphPath);
    return (unsigned int)(bool)(ok);
}

// sub_140feb120  name: BSBehaviorGraphExtraData::SaveBinary  // src: LE_MAP (?SaveBinary@BSBehaviorGraphExtraData@@UAEXAAVNiStream@@@Z, LE matcher vttail_end candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1, Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// sub_140feb120: calls sub_140ef9920/sub_140ee4a50, then indirect call via obj+0x18 and accumulates result into obj+8
void BSBehaviorGraphExtraData::SaveBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140feb120);
    this->NiExtraData::SaveBinary(stream);
    stream->SaveFixedString((long long*)&this->graphPath);
    NiBinaryStream* oStream = stream->oStr;  // src: GUESS (medium) NiBinaryStream* from the stream's oStr field, kept raw
    // function pointer stored at oStream+0x18 (_writeFn) is called directly, not through the vtbl
    int flag = 1;  // src: GUESS (low) passed by pointer as an in/out flag
    int result = ((NiBinaryStreamIoFn)oStream->_writeFn)(oStream, &this->ctrlBaseSkel[0], 1, &flag, 1);  // src: GUESS (medium) call result
    *(int*)&oStream->_absoluteCurrentPos += result;
    return;
}

// sub_140feb230  name: BSBehaviorGraphExtraData::~BSBehaviorGraphExtraData  // src: FO4_PDB (BSBehaviorGraphExtraData::~BSBehaviorGraphExtraData, Diaphora partial match (Local affinity, ratio 0.748), agrees with candidate rank 1)
// sub_140feb230: BSBehaviorGraphExtraData dtor thunk (vtbl store, member dtor at +0x18, tail-call base dtor)
void BSBehaviorGraphExtraData::Destruct() {
    SKD_FN(140feb230);
    *((void**)this) = BSBehaviorGraphExtraData_vftable;
    BSFixedString_Release((void**)this + 3);
    this->Destruct_140ef9b00();
}

// sub_140feb310  name: BSBehaviorGraphExtraData::`scalar deleting destructor'  // src: LE_MAP (??_GBSBehaviorGraphExtraData@@UAEPAXI@Z, matched by vtable slot 0x0 of BSBehaviorGraphExtraData)
// sub_140feb310 - BSBehaviorGraphExtraData deleting destructor: release the behavior graph
// name (BSFixedString at +0x18), run the NiExtraData base dtor and free the 0x28-byte block
// when bit 0 of the flags argument is set. Returns the object.
BSBehaviorGraphExtraData* BSBehaviorGraphExtraData::DeletingDtor(unsigned int flags) {
    SKD_FN(140feb310);
    *((void**)this) = vtbl_141a6e4f0;
    BSFixedString_Release((void**)this + 3);
    this->Destruct_140ef9b00();
    if (flags & 1)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_140feb1a0  name: BSBehaviorGraphExtraData::CreateObject  // src: FO4_PDB (order: between 140feb120 and 140feb230; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 169, here 132)
// Lazy-init BSBehaviorGraphExtraData: once-guard, allocate 0x28, construct in place (or null), then call sub_140ef9b50.
// static
BSBehaviorGraphExtraData* BSBehaviorGraphExtraData::CreateObject() {
    SKD_FN(140feb1a0);
    BSBehaviorGraphExtraData* result;  // src: GUESS (medium) (returned object, null if allocation failed)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BSBehaviorGraphExtraData* alloc = (BSBehaviorGraphExtraData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);  // src: GUESS (medium) (raw 0x28-byte allocation)
    result = alloc;
    if (alloc) {
        alloc->Construct_140ef9a70();
        *(void**)result = BSBehaviorGraphExtraData_vftable;  // vtable pointer
        result->graphPath.data = 0;
    } else {
        result = 0;
    }
    NiExtraData_SetName(result, g_EmptyFS);
    return result;
}

// sub_140feb280  name: BSBehaviorGraphExtraData::Create  // src: GUESS (confidence: medium) (0x28 alloc, base ctor, vtable install, graph name at +0x18)
// sub_140feb280 - NiStream creator for BSBehaviorGraphExtraData: allocate 0x28 bytes from the
// game MemoryManager, run the NiExtraData base ctor, install the vtable, clear the behavior
// graph name (+0x18) and assign the (empty) default extra-data name; the name assignment is
// also executed with a NULL object when the allocation fails (as in retail).
// static
void* BSBehaviorGraphExtraData::Create() {
    SKD_FN(140feb280);
    Obj* o = new Obj;
    NiExtraData_SetName((NiExtraData*)o, g_EmptyFS);
    return o;
}
