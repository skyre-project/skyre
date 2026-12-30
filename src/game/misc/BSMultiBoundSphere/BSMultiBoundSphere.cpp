// BSMultiBoundSphere: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSMultiBoundSphere.h
#include "types/BSMultiBound.h"
#include "types/MemoryManager.h"
#include "types/BSMultiBoundOBB.h"
#include <windows.h>
#include <intrin.h>
#include "types/BSMultiBoundSphere.h"
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"
#include "types/BSMultiBoundShape.h"
#include <stdint.h>
#include "types/NiCloningProcess.h"
#include "types/BSMultiBoundAABB.h"
#include "types/NiBound.h"
#include "global_names.h"  // global names
#include <math.h>

namespace {
// Struct_140fe5770_aPlanes: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fe5770_aPlanes {
    unsigned char _pad_0[0x8];
    unsigned char planes[0x58];  // +08  src: GUESS (medium)
    int activePlanes;  // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fe5770_aPlanes) == 0x64, "Struct_140fe5770_aPlanes layout");
}
extern "C" char DAT_1417fffb8[];
extern "C" long DAT_14331c620;
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_1418003e0[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void* BSMultiBoundShape_ctor(char* self);  // 140fe4fb0
extern "C" void BSMultiBoundShape_CopyMembers(char* a, char* obj, char* b);  // 140fe4f80
extern "C" void ReadNiPoint3(char* dst, NiStream* ctx);  // 140edbfb0
extern "C" void BSMultiBoundShape_LoadBinary();  // 140fe4f10
extern "C" void NiPoint3_SaveBinary(char* dst, NiStream* ctx);  // 140edc070
extern "C" void BSMultiBoundShape_SaveBinary();  // 140fe4f50
extern "C" void BSMultiBoundShape_IsEqual();  // 140fe4f60
extern "C" void BSMultiBoundAABB_GetVertices(float* self, float* a2);  // 140fcead0
namespace {
struct Corners8 {
    __m128 v[6];
};
}
struct BSMultiBoundShape;
struct NiCloningProcess;

// sub_140213b30  name: BSMultiBoundSphere::`scalar deleting destructor'  // src: LE_MAP (??_GBSMultiBoundSphere@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtinherit, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences); was: BSMultiBoundSphere::~BSMultiBoundSphere (src: FNV_XBOX_PDB))
// sub_140213b30: NiRefObject scalar deleting dtor (vptr store, global refcount dec, conditional free of 0x28 bytes)
BSMultiBoundSphere* BSMultiBoundSphere::DeletingDtor(unsigned int freeFlag /* src: GUESS (high) */) {
    SKD_FN(140213b30);
    // reset vptr to the base vtable before releasing the shared refcount
    (*(void**)this) = NiRefObject_vftable;
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    if ((freeFlag & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;  // src: GUESS (low)
}

// sub_140fe5190  name: BSMultiBoundSphere::CreateClone  // src: FO4_PDB (BSMultiBoundSphere::CreateClone, vttail_end sim 0.81)
// Allocates and initializes a BSMultiBoundSphere (0x28 bytes) from a pool, calls its virtual init, copies a1+0x24 into it.
BSMultiBoundSphere* BSMultiBoundSphere::CreateClone(NiCloningProcess* initArg /* src: GUESS (low) */) {
    SKD_FN(140fe5190);
    BSMultiBoundSphere* result;  // src: GUESS (medium)
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        BSMultiBoundSphere* mem = (BSMultiBoundSphere*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);  // src: GUESS (medium)
        result = mem;
        if (mem) {
            mem->BSMultiBoundShape::Construct();
            *(void**)mem = BSMultiBoundSphere_vftable;
            *(void**)&mem->center.x = 0;
            *(unsigned int*)&mem->center.z = 0;
        } else {
            result = 0;
        }
        BSMultiBoundShape_CopyMembers((char*)this, (char*)result, (char*)initArg);
        // vtbl slot 0x168 = SetCenter; pass the this's center (+0x18)
        result->SetCenter(&this->center.x);
        result->radius = this->radius;
    } catch (...) {
        throw;
    }
    return result;
}

// sub_140fe5290  name: BSMultiBoundSphere::LoadBinary  // src: FO4_PDB (BSMultiBoundSphere::LoadBinary, vttail_end sim 0.91)
// sub_140fe5290: calls init thunk and sub_140edbfb0, then invokes obj->fn(+0x10) with count 4 and adds result into obj+8.
void BSMultiBoundSphere::LoadBinary(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140fe5290);
    BSMultiBoundShape_LoadBinary();
    ReadNiPoint3((char*)&this->center, stream);
    NiBinaryStream* binStream = stream->iStr;  // src: GUESS (medium)
    int count = 4;  // src: GUESS (medium)
    // _readFn sits at +0x10 of NiBinaryStream; called with the byte count in/out
    int written = ((int (*)(NiBinaryStream*, char*, int, int*, int))binStream->_readFn)(binStream, (char*)&this->radius, 4, &count, 1);  // src: GUESS (low)
    binStream->_absoluteCurrentPos += written;
    return;  // src: GUESS (low)
}

// sub_140fe5310  name: BSMultiBoundSphere::RegisterStreamables  // src: FO4_PDB (BSMultiBoundSphere::RegisterStreamables, Diaphora best match (Equal assembly, ratio 1.000), agrees with candidate rank 1)
// sub_140fe5310: forwards (a1,a2) to sub_140fe4f30 and returns its result as bool.
bool BSMultiBoundSphere::RegisterStreamables_140fe5310(NiStream* arStream /* name src: FO4_PDB */) {
    SKD_FN(140fe5310);
    return this->BSMultiBoundShape::RegisterStreamables(arStream) != 0;
}

// sub_140fe5330  name: BSMultiBoundSphere::SaveBinary  // src: LE_MAP (?SaveBinary@BSMultiBoundSphere@@UAEXAAVNiStream@@@Z, LE matcher vttail_end candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// Calls two helpers, then invokes the function pointer at obj+0x18 and accumulates its int result into obj+8.
void BSMultiBoundSphere::SaveBinary(NiStream* arStream /* name src: FO4_PDB */) {
    SKD_FN(140fe5330);
    BSMultiBoundShape_SaveBinary();
    NiPoint3_SaveBinary((char*)&this->center, arStream);
    NiBinaryStream* outStream = arStream->oStr;  // src: GUESS (medium) (oStr field of the NiStream)
    int count = 4;  // src: GUESS (low) (in/out element count passed by pointer)
    // write hook is stored at the stream's _writeFn slot (+0x18)
    int written = ((int (*)(void*, char*, int, int*, int))outStream->_writeFn)(outStream, (char*)&this->radius, 4, &count, 1);  // src: GUESS (medium) (return value of the stream write)
    *(int*)&outStream->_absoluteCurrentPos += written;
    return;  // src: GUESS (low)
}

// sub_140fe53a0  name: BSMultiBoundSphere::IsEqual  // src: FO4_PDB (BSMultiBoundSphere::IsEqual, Diaphora partial match (Local affinity, ratio 0.914), agrees with candidate rank 1)
// sub_140fe53a0: calls sub_140fe4f60(a,b); if true, compares float fields +0x18,+0x1c,+0x20 (equal) and rejects if +0x24 differs.
bool BSMultiBoundSphere::IsEqual(NiObject* apObject /* name src: FO4_PDB */) {
    SKD_FN(140fe53a0);
    float* otherBound = (float*)apObject;
    bool withinBound = ((bool (*)(float*, float*))BSMultiBoundShape_IsEqual)((float*)this, otherBound);  // src: GUESS (low)
    if (withinBound) {
        withinBound = otherBound[6] == this->center.x && otherBound[7] == this->center.y && otherBound[8] == this->center.z;
        if (otherBound[9] != this->radius)
            return false;
    }
    return withinBound;  // src: GUESS (low)
}

// sub_140fe5490  name: BSMultiBoundSphere::BSMultiBoundSphere  // src: FO4_PDB (BSMultiBoundSphere::BSMultiBoundSphere, Diaphora partial match (Same low complexity and names, ratio 0.873), agrees with candidate rank 1)
// BSMultiBoundSphere ctor: base ctor call, vtable store, zero +0x18/+0x20, return this.
BSMultiBoundSphere* BSMultiBoundSphere::Construct() {
    SKD_FN(140fe5490);
    BSMultiBoundShape_ctor(reinterpret_cast<char*>(this));
    (*(void**)this) = BSMultiBoundSphere_vftable;
    *(void**)&this->center.x = 0;  // 8-byte store covering unk18/unk1C
    *(uint32_t*)&this->center.z = 0;  // zeroes unk20 as a raw dword
    return this;
}

// sub_140fe5570  name: BSMultiBoundSphere::CheckBound  // src: FO4_PDB (order: between 140fe5490 and 140fe5770; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 406, here 506)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140fe5570: bounding volume containment test (cases 1, 2, 3)
int BSMultiBoundSphere::ContainsBound(BSMultiBound* otherBound__p /* src: GUESS (medium) */) {
    BSMultiBound* otherBound = otherBound__p;
    SKD_FN(140fe5570);
    BSMultiBoundShape* boundObj = otherBound->data;  // src: GUESS (medium)
    int boundType = boundObj->GetType();  // src: GUESS (medium)
    if (boundType == 2) {
        BSMultiBoundOBB* box = (BSMultiBoundOBB*)otherBound->data;  // src: GUESS (low)
        if (!((char*)box)[0x64]) {
            Corners8 corners = {};  // src: GUESS (low)
            box->GetVertices((float*)&corners);
            float radiusSq = this->radius * this->radius;  // src: GUESS (medium)
            float cx = this->center.x;  // src: GUESS (medium)
            float cy = this->center.y;  // src: GUESS (medium)
            float cz = this->center.z;  // src: GUESS (medium)
            float* corner = (float*)&corners + 2;  // src: GUESS (low)
            for (int64_t i = 0; i < 8; ++i, corner += 3) {  // src: GUESS (low)
                float dx = cx - corner[-2];  // src: GUESS (medium)
                float dy = cy - corner[-1];  // src: GUESS (medium)
                float dz = cz - corner[0];  // src: GUESS (medium)
                if (dy * dy + dx * dx + dz * dz > radiusSq)
                    return 0;
            }
            return 2;
        }
    } else if (boundType != 1) {
        if (boundType == 3) {
            float* shape = (float*)otherBound->data;  // src: GUESS (low)
            float dx = this->center.x - shape[6];  // src: GUESS (medium)
            float dy = this->center.y - shape[7];  // src: GUESS (medium)
            float dz = this->center.z - shape[8];  // src: GUESS (medium)
            float distSq = dy * dy + dx * dx + dz * dz;  // src: GUESS (medium)
            float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSq)));  // src: GUESS (medium)
            if ((dist + shape[9]) - this->radius <= 0.0f)
                return 2;
        }
        return 0;
    }

    float* boxData = (float*)otherBound->data;  // src: GUESS (low)
    Corners8 corners = {};  // src: GUESS (low)
    BSMultiBoundAABB_GetVertices(boxData, (float*)&corners);
    float radiusSq = this->radius * this->radius;  // src: GUESS (medium)
    float cx = this->center.x;  // src: GUESS (medium)
    float cy = this->center.y;  // src: GUESS (medium)
    float cz = this->center.z;  // src: GUESS (medium)
    float* corner = (float*)&corners + 2;  // src: GUESS (low)
    for (int64_t i = 0; i < 8; ++i, corner += 3) {  // src: GUESS (low)
        float dx = cx - corner[-2];  // src: GUESS (medium)
        float dy = cy - corner[-1];  // src: GUESS (medium)
        float dz = cz - corner[0];  // src: GUESS (medium)
        if (dy * dy + dx * dx + dz * dz > radiusSq)
            return 0;
    }
    return 2;
}

// sub_140fe5770  name: BSMultiBoundSphere::WithinFrustum  // src: LE_MAP (?WithinFrustum@BSMultiBoundSphere@@UBE_NABVNiFrustumPlanes@@@Z, LE matcher vttail_head candidate, its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// Bitmask-gated 6-entry plane test: returns 1 if all enabled entries pass the threshold test.
unsigned int BSMultiBoundSphere::WithinFrustum(char* aPlanes /* name src: FO4_PDB */) {
    SKD_FN(140fe5770);
    float centerX = this->center.x;  // src: GUESS (medium) (sphere center, dotted with plane normal x)
    unsigned int planeIndex = 0;  // src: GUESS (high) (loop counter, bit index into mask)
    float centerY = this->center.y;  // src: GUESS (medium) (sphere center y)
    float centerZ = this->center.z;  // src: GUESS (medium) (sphere center z)
    float radius = this->radius;  // src: GUESS (medium) (threshold is -radius)
    long enabledMask = ((Struct_140fe5770_aPlanes*)aPlanes)->activePlanes;  // src: GUESS (medium) (per-plane enable bits)
    float* plane = (float*)&((Struct_140fe5770_aPlanes*)aPlanes)->planes[0];  // src: GUESS (medium) (6 planes, 4 floats each)
    for (; !_bittest(&enabledMask, planeIndex) || (float)((float)((float)((float)(centerY * plane[-1]) + (float)(centerX * plane[-2])) + (float)(centerZ * plane[0])) - plane[1]) > (float)-radius; plane += 4) {
        if (++planeIndex >= 6)
            return 1;
    }
    return 0;
}

// sub_140fe5810  name: BSMultiBoundSphere::CompletelyWithinFrustum  // src: LE_MAP (?CompletelyWithinFrustum@BSMultiBoundSphere@@UBE_NABVNiFrustumPlanes@@@Z, LE matcher vttail_head candidate, its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
unsigned int BSMultiBoundSphere::CompletelyWithinFrustum(char* aPlanes /* name src: FO4_PDB */) {
    SKD_FN(140fe5810);
    float normalX = this->center.x;  // src: GUESS (low)
    unsigned int planeIndex = 0;  // src: GUESS (medium)
    float normalY = this->center.y;  // src: GUESS (low)
    float radius = this->radius;  // src: GUESS (low)
    float normalZ = this->center.z;  // src: GUESS (low)
    int enabledMask = ((Struct_140fe5770_aPlanes*)aPlanes)->activePlanes;  // src: GUESS (medium)  // bit i enables plane record i
    float* planeRecord = (float*)&((Struct_140fe5770_aPlanes*)aPlanes)->planes[0];  // src: GUESS (medium)  // 4 floats per plane: nx, ny, nz, d
    for (;; planeRecord += 4) {
        if (_bittest((const long*)&enabledMask, planeIndex)) {
            float dist = (float)((float)((float)(normalY * planeRecord[-1]) + (float)(normalX * planeRecord[-2])) + (float)(normalZ * *planeRecord)) - planeRecord[1];  // src: GUESS (low)
            if (dist <= -radius || dist < radius)
                break;
        }
        if (++planeIndex >= 6)
            return 1;
    }
    return 0;
}

// sub_140213ca0  name: BSMultiBoundSphere::GetLength  // src: COMMONLIB (vtable slot 0x26)
float BSMultiBoundSphere::GetLength() {
    SKD_FN(140213ca0);
    return this->radius;
}

// sub_140fe5250  name: BSMultiBoundSphere::CopyMembers  // src: FO4_PDB (BSMultiBoundSphere::CopyMembers, obj order: same position between paired neighbours, sim 1.00)
// sub_140fe5250: call sub_140fe4f80, dispatch vfunc+0x168 on a2 with a1+0x18, copy dword +0x24 from a1 to a2.
unsigned int BSMultiBoundSphere::CopyMembers_140fe5250(BSMultiBoundAABB* pDest /* name src: FO4_PDB */, NiCloningProcess* arCloneData /* name src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(140fe5250);
    ((long long (*)(BSMultiBoundShape* a, BSMultiBoundShape* b, NiCloningProcess* c))BSMultiBoundShape_CopyMembers)(this, pDest, arCloneData);
    // dst's class is not known here, so the vfunc is dispatched through its raw vtable
    pDest->SetCenter(&this->center.x);
    unsigned int unk24Bits = *(unsigned int*)&this->radius;  // src: GUESS (medium)
    *(unsigned int*)&pDest->center.z = unk24Bits;
    return unk24Bits;  // src: GUESS (low)
}

// sub_140fe54f0  name: BSMultiBoundSphere::CheckBound  // src: FO4_PDB (order: between 140fe5490 and 140fe5770; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 107, here 111)
// locals: src: GUESS (confidence: high) (named from their use)
// Bounding sphere containment/intersection test (returns 2 if inside, 1 if intersecting, 0 if disjoint)
unsigned int BSMultiBoundSphere::CheckBound_140fe54f0(const float* otherBound /* src: GUESS (high) */) {
    SKD_FN(140fe54f0);
    const float* ownSphere = (const float*)this;
    float dx = ownSphere[6] - otherBound[0];
    float dy = ownSphere[7] - otherBound[1];
    float dz = ownSphere[8] - otherBound[2];
    float ownRadius = ownSphere[9];
    float otherRadius = otherBound[3];

    float distSq = dy * dy + dx * dx + dz * dz;
    float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSq)));

    if (dist - (ownRadius - otherRadius) <= 0.0f)
        return 2;

    return dist - (otherRadius + ownRadius) <= 0.0f;
}

// sub_140fe58b0  name: BSMultiBoundSphere::GetNiBound  // src: FO4_PDB (?GetNiBound@BSMultiBoundSphere@@UEBAXAEAVNiBound@@@Z, matching code)
// sub_140fe58b0: copies the sphere's centre and radius into a NiBound.
// Virtual (slot 43 of BSMultiBoundSphere, vtable 1418003e0); used by the multibound (room / portal culling) code on spheres of NIF multibound nodes.
void BSMultiBoundSphere::GetNiBound_140fe58b0(clib::NiBound* bound__p) {
    SKD_FN(140fe58b0);
    NiBound* bound = (NiBound*)bound__p;
    float radius = this->radius;
    bound->center.x = this->center.x;
    bound->center.y = this->center.y;
    bound->center.z = this->center.z;
    bound->radius = radius;
}

// sub_140fe58e0  name: BSMultiBoundSphere::GetWithinPoint  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x2c of BSMultiBoundShape; the name our header has for it from CommonLib; LE: GetPointWithin)
// sub_140fe58e0: point-in-sphere test against sphere at this+0x18
bool BSMultiBoundSphere::GetWithinPoint_140fe58e0(const float* pt) {
    SKD_FN(140fe58e0);
    const float* self = (const float*)this;
    float dz = pt[2] - self[8];
    float dy = pt[1] - self[7];
    float dx = pt[0] - self[6];
    return sqrtf(dy * dy + dx * dx + dz * dz) < self[9];
}
