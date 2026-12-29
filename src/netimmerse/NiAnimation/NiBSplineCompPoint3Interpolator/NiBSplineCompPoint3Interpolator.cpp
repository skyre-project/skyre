// NiBSplineCompPoint3Interpolator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiBSplineCompPoint3Interpolator.h
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"
#include "types/NiBSplinePoint3Interpolator.h"
#include "types/NiBSplineCompPoint3Interpolator.h"
#include "types/NiBSplineInterpolator.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/MemoryManager.h"
#include <intrin.h>
#include <windows.h>
#include <stdint.h>
#include "types/NiObject.h"
#include "types/BSShaderProperty.h"
#include <string.h>
#include <stddef.h>
#include <xmmintrin.h>
#include "global_names.h"  // global names
extern "C" void NiBSplinePoint3Interpolator_LoadBinary(NiBSplinePoint3Interpolator*, NiStream*);
struct NiBSplinePoint3Interpolator;
struct NiStream;
extern "C" bool NiBSplinePoint3Interpolator_RegisterStreamables(NiBSplinePoint3Interpolator*, NiStream*);
extern "C" int NiBSplinePoint3Interpolator_SaveBinary(NiBSplinePoint3Interpolator* self, NiStream*);
struct NiObject;
extern "C" bool NiBSplinePoint3Interpolator_IsEqual(NiBSplinePoint3Interpolator* a, NiObject* b);
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" void NiBSplinePoint3Interpolator_ctor(NiBSplinePoint3Interpolator* p, void*, unsigned b, void*, unsigned long long d);
extern "C" char DAT_141a58030[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned DAT_14369a278;
namespace {
struct TagScope {
    char* tls;
    unsigned old;
    explicit TagScope(char* t) : tls(t), old(*(unsigned*)(t + 0x768)) {
        *(unsigned*)(t + 0x768) = 0x3F;
    }
    ~TagScope() { *(unsigned*)(tls + 0x768) = old; }
};
}
struct NiBSplineBasisData;
struct NiBSplineData;
extern "C" NiBSplinePoint3Interpolator* NiBSplinePoint3Interpolator_ctor_7ae20(NiBSplinePoint3Interpolator*, void*);
extern "C" void NiBSplineData_GetCompactedValueDegree3(void* a, float t, void* out, unsigned int r9, void* p5, int p6, float offset, float range);
struct NiBSplineInterpolator;
extern "C" void* NiBSplineInterpolator_dtor(NiBSplineInterpolator* self);
extern "C" void operator_delete_sized(void* block, unsigned long long size);
extern "C" char vtbl_141a58030[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct TagScope_140f79790 {
    unsigned old;
    TagScope_140f79790(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope_140f79790() { core1_tlsAllocTag = old; }
};
struct Obj {
    union {
        NiBSplineCompPoint3Interpolator interp;
    };  // in a union: only the constructor called below runs; src: GUESS (medium) same 0x48-byte layout as the object
    static void* operator new(size_t n) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, false);
    }
    static void operator delete(void*) {}
    Obj() {
        ((NiBSplinePoint3Interpolator * (*)(NiBSplinePoint3Interpolator * a1, NiBSplineData * a2, int a3, NiBSplineBasisData* a4)) NiBSplinePoint3Interpolator_ctor)((NiBSplinePoint3Interpolator*)this, 0, 0xffff, 0);
        (*(void**)&interp) = vtbl_141a58030;
        // FLT_MAX bit pattern written as raw dwords
        *(unsigned*)&interp.compScalarPoint3Offset = 0x7f7fffffu;
        *(unsigned*)&interp.compScalarPoint3Range = 0x7f7fffffu;
    }
};
}

// sub_140f79370  name: NiBSplineCompPoint3Interpolator::LoadBinary  // src: FO4_PDB (NiBSplineCompPoint3Interpolator::LoadBinary, vttail_end sim 0.89)
// sub_140f79370: calls sub_140f7ab90, then obj=a2->+0x298; r=obj->fn(obj, a1+0x40, 8, &4, 1); obj->+8 += r; return r
int NiBSplineCompPoint3Interpolator::LoadBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140f79370);
    NiBSplinePoint3Interpolator_LoadBinary((NiBSplinePoint3Interpolator*)this, stream);
    // raw binary stream object behind iStr; its _readFn slot is the write routine used here
    NiBinaryStream* ioStr = stream->iStr;  // src: GUESS (medium)
    int elemSize = 4;  // src: GUESS (low)
    int written = ((int (*)(void*, void*, int, int*, int))ioStr->_readFn)(ioStr, &this->compScalarPoint3Offset, 8, &elemSize, 1);  // src: GUESS (medium)
    *(int*)&ioStr->_absoluteCurrentPos += written;  // advance the stream's byte counter by the write result
    return written;  // src: GUESS (low)
}

// sub_140f793e0  name: NiBSplineCompPoint3Interpolator::RegisterStreamables  // src: FO4_PDB (NiBSplineCompPoint3Interpolator::RegisterStreamables, Diaphora partial match (Local affinity, ratio 0.835), agrees with candidate rank 1)
// sub_140f793e0: returns (sub_140f7ac10((NiBSplinePoint3Interpolator*)a1, a2) != 0) as a bool.
bool NiBSplineCompPoint3Interpolator::RegisterStreamables(NiStream* context /* src: GUESS (low) */) {
    SKD_FN(140f793e0);
    return (unsigned char)NiBSplinePoint3Interpolator_RegisterStreamables((NiBSplinePoint3Interpolator*)this, context) != 0;
}

// sub_140f79400  name: NiBSplineCompPoint3Interpolator::SaveBinary  // src: LE_MAP (?SaveBinary@NiBSplineCompPoint3Interpolator@@UAEXAAVNiStream@@@Z, LE matcher vttail_end candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_140f79400: calls sub_140f7ac30((NiBSplinePoint3Interpolator*)a1), then obj->fn+0x18(obj, a1+0x40, 8, &4, 1) and adds the result into obj+8.
int NiBSplineCompPoint3Interpolator::SaveBinary(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140f79400);
    NiBSplinePoint3Interpolator_SaveBinary((NiBSplinePoint3Interpolator*)this, kStream);
    NiBinaryStream* obj = kStream->oStr;  // src: GUESS (medium) stream's output binary stream, used as the vtable receiver
    int elemSize = 4;  // src: GUESS (low) passed by pointer as the 4 argument
    int result = ((int (*)(void*, void*, int, int*, int))obj->_writeFn)(obj, &this->compScalarPoint3Offset, 8, &elemSize, 1);  // src: GUESS (medium)
    *(int*)&obj->_absoluteCurrentPos += result;
    return result;
}

// sub_140f79460  name: NiBSplineCompPoint3Interpolator::IsEqual  // src: FO4_PDB (NiBSplineCompPoint3Interpolator::IsEqual, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.921), agrees with candidate rank 1)
// compares two objects: base equality via sub_140f7aca0, then 2 floats at +0x40
bool NiBSplineCompPoint3Interpolator::IsEqual(NiBSplineCompPoint3Interpolator* pkObject /* name src: FO4_PDB */) {
    SKD_FN(140f79460);
    if (NiBSplinePoint3Interpolator_IsEqual((NiBSplinePoint3Interpolator*)this, (NiBSplineInterpolator*)pkObject)) {
        // the two float pairs at +0x40 hold the compressed-spline payload; compare them element-wise
        const float* otherVals = &pkObject->compScalarPoint3Offset;  // src: GUESS (medium)
        const float* selfVals = &this->compScalarPoint3Offset;  // src: GUESS (medium)
        for (unsigned i = 0; i < 2; i++) {
            if (otherVals[i] != selfVals[i])
                return false;
        }
        return true;
    }
    return false;
}

// sub_140f794c0  name: NiBSplineCompPoint3Interpolator::CreateObject  // src: FO4_PDB (NiBSplineCompPoint3Interpolator::CreateObject, grow rv6 G3)
// Allocates and initializes a NiBSplineCompPoint3Interpolator (0x48 bytes); returns it or null.
// static
NiBSplineCompPoint3Interpolator* NiBSplineCompPoint3Interpolator::CreateObject() {
    SKD_FN(140f794c0);
    ModuleTlsBlock* tls = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium)
    TagScope scope((char*)tls);  // src: GUESS (high)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiBSplineCompPoint3Interpolator* p = (NiBSplineCompPoint3Interpolator*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x48, 0, false);  // src: GUESS (medium)
    NiBSplineCompPoint3Interpolator* obj = p;  // src: GUESS (medium)
    if (p) {
        NiBSplinePoint3Interpolator_ctor((NiBSplinePoint3Interpolator*)p, 0, 0xFFFF, 0, 0xFFFFFFFFFFFFFFFEULL);
        (*(void**)(obj)) = NiBSplineCompPoint3Interpolator_vftable;
        *(unsigned*)&obj->compScalarPoint3Offset = 0x7F7FFFFF;  // FLT_MAX bit pattern
        *(unsigned*)&obj->compScalarPoint3Range = 0x7F7FFFFF;  // FLT_MAX bit pattern
    } else {
        obj = nullptr;
    }
    return obj;  // src: GUESS (low)
}

// sub_140f79590  name: NiBSplineCompPoint3Interpolator::NiBSplineCompPoint3Interpolator  // src: FO4_PDB (NiBSplineCompPoint3Interpolator::NiBSplineCompPoint3Interpolator, grow rv6 G3)
NiBSplineCompPoint3Interpolator* NiBSplineCompPoint3Interpolator::Construct_140f79590(NiObject* splineData /* src: GUESS (low) */, int channelHandle /* src: GUESS (low) */, NiObject* basisData /* src: GUESS (low) */) {
    SKD_FN(140f79590);
    ((NiBSplinePoint3Interpolator * (*)(NiBSplinePoint3Interpolator * self, NiBSplineData*, int, NiBSplineBasisData*)) NiBSplinePoint3Interpolator_ctor)((NiBSplinePoint3Interpolator*)this, (NiBSplineData*)splineData, channelHandle, (NiBSplineBasisData*)basisData);
    (*(void**)this) = NiBSplineCompPoint3Interpolator_vftable;
    // 0x7F7FFFFF is the bit pattern of FLT_MAX
    *(unsigned*)&this->compScalarPoint3Offset = 0x7F7FFFFF;
    *(unsigned*)&this->compScalarPoint3Range = 0x7F7FFFFF;
    return this;
}

// sub_140f795d0  name: NiBSplineCompPoint3Interpolator::NiBSplineCompPoint3Interpolator  // src: FO4_PDB (NiBSplineCompPoint3Interpolator::NiBSplineCompPoint3Interpolator, Diaphora partial match (Nodes, edges, complexity and mnemonics with small differences, ratio 0.752), agrees with candidate rank 1)
// NiBSplineCompPoint3Interpolator ctor: base ctor, vptr store, two FLT_MAX fields at +0x40/+0x44, returns this.
NiBSplineCompPoint3Interpolator* NiBSplineCompPoint3Interpolator::Construct_140f795d0(unsigned int* ctorArg /* src: GUESS (low) */) {
    SKD_FN(140f795d0);
    NiBSplinePoint3Interpolator_ctor_7ae20((NiBSplinePoint3Interpolator*)this, ctorArg);  // src: GUESS (low)
    (*(void**)(this)) = NiBSplineCompPoint3Interpolator_vftable;
    // unk40/unk44 are float fields holding FLT_MAX; written as raw dwords to match the bit pattern
    *(unsigned*)&this->compScalarPoint3Offset = 0x7F7FFFFF;
    *(unsigned*)&this->compScalarPoint3Range = 0x7F7FFFFF;
    return this;  // src: GUESS (low)
}

// sub_140f79610  name: NiBSplineCompPoint3Interpolator::Update3  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x27 of NiInterpolator; the name our header has for it from CommonLib)
// Lerp-parameter lookup: fast-path copy when t equals cached value, else recompute via sub_140f77460 and cache.
unsigned int NiBSplineCompPoint3Interpolator::Update3(float time /* src: GUESS (medium) */, BSShaderProperty* unusedArg /* src: GUESS (low) */, unsigned* outValues /* src: GUESS (medium) */) {
    SKD_FN(140f79610);
    float newTime = time;  // src: GUESS (medium) -- copy of the input time, cached at the end
    if (time == this->lastTime) {
        outValues[0] = *(uint32_t*)&this->point3Value.x;
        outValues[1] = *(uint32_t*)&this->point3Value.y;
        outValues[2] = *(uint32_t*)&this->point3Value.z;
        return 1;
    }
    int keyIndex = this->point3CPHandle;  // src: GUESS (low) -- 0xffff is a "no data" sentinel
    if (keyIndex != 0xffff) {
        float lerpT = (time - this->startTime) / (this->endTime - this->startTime);  // src: GUESS (medium)
        float afValues[4] /* name src: FO4_PDB */;  // name was: splineOut (GUESS medium) -- filled by sub_140f77460
        NiBSplineData_GetCompactedValueDegree3(this->splineData, lerpT, afValues, 3, (void*)this->unk28, keyIndex,
                                               this->compScalarPoint3Offset, this->compScalarPoint3Range);
        // Output triple is stored with [2] written before [1] (order kept as in the binary).
        this->point3Value.x = afValues[0];
        this->point3Value.z = afValues[2];
        this->point3Value.y = afValues[1];
    }
    outValues[0] = *(uint32_t*)&this->point3Value.x;
    outValues[1] = *(uint32_t*)&this->point3Value.y;
    outValues[2] = *(uint32_t*)&this->point3Value.z;
    this->lastTime = newTime;
    return 1;
}

// sub_140f79850  name: NiBSplineCompPoint3Interpolator::~NiBSplineCompPoint3Interpolator  // src: FNV_XBOX_PDB (vtable slot 0x0 of NiBSplineCompPoint3Interpolator, by order between named slots)
// sub_140f79850: scalar deleting dtor (run sub_140f977d0 on this; if (flags&1) free(this,0x48); return this)
NiBSplineCompPoint3Interpolator* NiBSplineCompPoint3Interpolator::Destruct_140f79850(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140f79850);
    NiBSplineInterpolator_dtor((NiBSplineInterpolator*)this);
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x48);
    return this;
}

// sub_140f79790  name: NiBSplineCompPoint3Interpolator::CreateObject  // src: GUESS (confidence: medium) (static factory: tag scope 0x3f, heap-allocates 0x48-byte object, runs base ctor, sets FLT_MAX fields)
// sub_140f79790: NiBSplineCompPoint3Interpolator factory: under alloc-tag scope 0x3f allocate 0x48 bytes, run base ctor(0,0xffff,0), set FLT_MAX at +0x40/+0x44; returns object or null.
// static
void* NiBSplineCompPoint3Interpolator::CreateObject_140f79790() {
    SKD_FN(140f79790);
    TagScope_140f79790 g(0x3f);
    return new Obj;
}
