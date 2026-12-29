// BSMultiBoundCapsule: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSMultiBoundCapsule.h
#include "types/BSMultiBound.h"
#include "types/MemoryManager.h"
#include "types/BSMultiBoundAABB.h"
#include "types/BSMultiBoundCapsule.h"
#include <windows.h>
#include <stdint.h>
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"
#include "types/BSMultiBoundShape.h"
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void BSMultiBoundShape_CopyMembers(char* self, char* out, unsigned long long p);  // 140fe4f80
extern "C" char DAT_141a72d88[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void ReadNiPoint3(char* dst, NiStream* ctx);  // 140edbfb0
extern "C" void BSMultiBoundShape_LoadBinary();  // 140fe4f10
extern "C" void BSMultiBoundShape_SaveBinary();  // 140fe4f50
extern "C" void NiPoint3_SaveBinary(char* dst, NiStream* ctx);  // 140edc070
extern "C" void BSMultiBoundShape_IsEqual();  // 140fe4f60
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_1417fffb8[];
extern "C" long DAT_14331c620;
struct BSMultiBoundShape;
struct MemoryManager;
extern "C" BSMultiBoundShape* BSMultiBoundShape_ctor(BSMultiBoundShape* self);

// sub_1410023a0  name: BSMultiBoundCapsule::CreateClone  // src: FO4_PDB (BSMultiBoundCapsule::CreateClone, vttail_end sim 0.77)
// sub_1410023a0: allocate BSMultiBoundCapsule (0x38), ctor, copy a1[6..12] into it; returns capsule.
void* BSMultiBoundCapsule::CreateClone(NiCloningProcess* extra /* src: GUESS (low) */) {
    SKD_FN(1410023a0);
    BSMultiBoundCapsule* capsule;  // this: GUESS (medium)
    try {
        // one-time init guard for the memory manager
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        BSMultiBoundAABB* allocated = (BSMultiBoundAABB*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, 0);  // this: GUESS (medium)
        capsule = (BSMultiBoundCapsule*)allocated;
        if (allocated) {
            allocated->Construct();
            *(void**)capsule = BSMultiBoundCapsule_vftable;
            *(unsigned long long*)&capsule->pointA.x = 0;
            *(unsigned long long*)&capsule->pointA.z = 0;
            *(unsigned long long*)&capsule->pointB.y = 0;
        } else {
            capsule = 0;
        }
        BSMultiBoundShape_CopyMembers((char*)this, (char*)capsule, (unsigned long long)extra);  // this: GUESS (low)
        // copy the trailing dwords of the source into the new capsule
        capsule->pointA.x = this->pointA.x;
        capsule->pointA.y = this->pointA.y;
        capsule->pointA.z = this->pointA.z;
        capsule->pointB.x = this->pointB.x;
        capsule->pointB.y = this->pointB.y;
        capsule->pointB.z = this->pointB.z;
        capsule->radius = this->radius;
        return capsule;  // this: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1410024d0  name: BSMultiBoundCapsule::LoadBinary  // src: FO4_PDB (BSMultiBoundCapsule::LoadBinary, vttail_end sim 0.92)
// sub_1410024d0: init thunk on this+0x18/+0x24, then indirect call via ctx->+0x298 fn ptr, accumulating result into +8.
void BSMultiBoundCapsule::LoadBinary(NiStream* ctx /* src: GUESS (medium) */) {
    SKD_FN(1410024d0);
    BSMultiBoundShape_LoadBinary();
    ReadNiPoint3((char*)&this->pointA, ctx);
    ReadNiPoint3((char*)&this->pointB, ctx);
    // iStr at +0x298 is the stream object whose read function is called below
    NiBinaryStream* binStream = ctx->iStr;  // src: GUESS (medium)
    int bytes = 4;  // src: GUESS (low)
    // _readFn is the raw function pointer stored at +0x10 of the stream
    int transferred = ((int (*)(void*, char*, int, int*, int))binStream->_readFn)(binStream, (char*)&this->radius, 4, &bytes, 1);  // src: GUESS (low)
    *(int*)&binStream->_absoluteCurrentPos += transferred;
    return;  // src: GUESS (low)
}

// sub_141002550  name: BSMultiBoundCapsule::RegisterStreamables  // src: FO4_PDB (BSMultiBoundCapsule::RegisterStreamables, Diaphora best match (Equal assembly, ratio 1.000), agrees with candidate rank 1)
// sub_141002550: forwards (a1, a2) to sub_140fe4f30 and returns its result as bool.
bool BSMultiBoundCapsule::RegisterStreamables(NiStream* arStream /* name src: FO4_PDB */) {
    SKD_FN(141002550);
    return this->BSMultiBoundShape::RegisterStreamables(arStream) != 0;
}

// sub_141002570  name: BSMultiBoundCapsule::SaveBinary  // src: LE_MAP (?SaveBinary@BSMultiBoundCapsule@@UAEXAAVNiStream@@@Z, LE matcher vttail_end candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1, Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// sub_141002570: nullsub call, two sub-object inits, then indirect vtable call adding result into *(a2+0x2A0)+8
void BSMultiBoundCapsule::SaveBinary(NiStream* arStream /* name src: FO4_PDB */) {
    SKD_FN(141002570);
    BSMultiBoundShape_SaveBinary();
    // two Point3 reads (NiStream::ReadPoint3) fill the 12-byte blocks at 0x18 and 0x24
    NiPoint3_SaveBinary((char*)&this->pointA, arStream);
    NiPoint3_SaveBinary((char*)&this->pointB, arStream);
    // oStr is the output binary stream; its vtable is not typed yet, so offsets are kept raw
    NiBinaryStream* oStream = arStream->oStr;  // src: GUESS (high)
    int bufSize = 4;  // src: GUESS (low)
    int written = (((int (*)(void*, void*, int, int*, int))oStream->_writeFn))(oStream, &this->radius, 4, &bufSize, 1);  // src: GUESS (medium)
    *(int*)&oStream->_absoluteCurrentPos += written;
    return;  // src: GUESS (low)
}

// sub_1410025e0  name: BSMultiBoundCapsule::IsEqual  // src: FO4_PDB (BSMultiBoundCapsule::IsEqual, Diaphora partial match (Local affinity, ratio 0.865), agrees with candidate rank 1)
bool BSMultiBoundCapsule::IsEqual(NiObject* apObject /* name src: FO4_PDB */) {
    SKD_FN(1410025e0);
    float* boundB = (float*)apObject;
    BSMultiBoundCapsule* boundA /* src: GUESS (low) */ = this;
    bool headMatch = ((bool (*)(float*, float*))BSMultiBoundShape_IsEqual)((float*)boundA, boundB);  // src: GUESS (medium)
    if (headMatch) {
        bool triple1Equal = boundB[6] == boundA->pointA.x && boundB[7] == boundA->pointA.y && boundB[8] == boundA->pointA.z;  // src: GUESS (low)
        bool triple2Equal = boundB[9] == boundA->pointB.x && boundB[10] == boundA->pointB.y && boundB[11] == boundA->pointB.z;  // src: GUESS (low)
        headMatch = triple1Equal && triple2Equal;
        if (boundB[12] != boundA->radius)
            return false;
    }
    return headMatch;  // src: GUESS (low)
}

// sub_141002700  name: BSMultiBoundCapsule::BSMultiBoundCapsule  // src: FO4_PDB (BSMultiBoundCapsule::BSMultiBoundCapsule, name bridge: our GUESS name, sim 0.83, call graph consistent)
// BSMultiBoundCapsule-style ctor: base ctor, set vtable, zero +0x18/+0x20/+0x28, return this.
BSMultiBoundCapsule* BSMultiBoundCapsule::Construct() {
    SKD_FN(141002700);
    this->BSMultiBoundShape::Construct();
    (*(void**)this) = BSMultiBoundCapsule_vftable;
    // +0x18/+0x20/+0x28 are pointer-sized slots (header types them as uint32_t), so keep the raw stores.
    *(void**)&this->pointA.x = 0;
    *(void**)&this->pointA.z = 0;
    *(void**)&this->pointB.y = 0;
    return this;
}

// sub_141002760  name: BSMultiBoundCapsule::CheckBound  // src: FO4_PDB (BSMultiBoundCapsule::CheckBound, Diaphora partial match (Local affinity, ratio 0.858), agrees with candidate rank 1)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_141002760: calls virtual slot +0x128 on the object at otherBound+0x18, returns 0.
long long BSMultiBoundCapsule::ProcessChildBound(BSMultiBound* aTargetBound /* name src: FO4_PDB */) {
    BSMultiBound* otherBound = aTargetBound;
    SKD_FN(141002760);
    // Child object's class has no header; slot 0x128 (index 37) is called through its vtable.
    BSMultiBoundShape* obj = otherBound->data;  // src: GUESS (low)
    obj->GetType();
    return 0;
}

// sub_141002830  name: BSMultiBoundCapsule::`scalar deleting destructor'  // src: LE_MAP (??_GBSMultiBoundCapsule@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtinherit, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences); was: BSMultiBoundCapsule::~BSMultiBoundCapsule (src: FNV_XBOX_PDB))
// NiRefObject scalar deleting dtor: set vptr, lock-dec global refcount, optional sized free (0x38), return this.
BSMultiBoundCapsule* BSMultiBoundCapsule::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(141002830);
    (*(void**)this) = NiRefObject_vftable;
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    // bit 0 of the flags requests freeing the object's memory
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x38);
    return this;  // src: GUESS (low)
}

// sub_141002670  name: BSMultiBoundCapsule::CreateObject  // src: FO4_PDB (BSMultiBoundCapsule::CreateObject, grow rv6 G3)
// Allocates a 0x38-byte BSMultiBoundCapsule from the MM singleton, runs its base ctor, sets vtable and zeroes fields.
// static
BSMultiBoundCapsule* BSMultiBoundCapsule::CreateObject() {
    SKD_FN(141002670);
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        BSMultiBoundCapsule* allocated = (BSMultiBoundCapsule*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x38, 0, false);  // src: GUESS (medium)
        void** capsule = (void**)allocated;  // src: GUESS (high)
        if (capsule) {
            BSMultiBoundShape_ctor((BSMultiBoundShape*)capsule);  // src: GUESS (low)
            *capsule = BSMultiBoundCapsule_vftable;
            // slots 3..5 (offsets 0x18-0x28) are cleared as 8-byte pointers
            capsule[3] = 0;
            capsule[4] = 0;
            capsule[5] = 0;
            return (BSMultiBoundCapsule*)capsule;  // src: GUESS (low)
        }
        return allocated;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_141002880  name: BSMultiBoundCapsule::GetLength  // src: COMMONLIB (vtable slot 0x26)
float BSMultiBoundCapsule::GetLength() {
    SKD_FN(141002880);
    return this->radius;
}
