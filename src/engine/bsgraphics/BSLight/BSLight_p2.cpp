// BSLight: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSLight.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSLight.cpp.
#include "types/NiCamera.h"
#include "types/NiRefObject.h"
#include "types/BSShaderProperty.h"
#include "mem_tag_handle_ref_spin_guard.h"
#include "types/NiLight.h"
#include <intrin.h>
#include "types/BSLight.h"
#include "types/BSGeometry.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141577170_unk128: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141577170_unk128 {
    unsigned char _pad_0[0x70];
    void* lightData;  // 70  src: GUESS (medium)
};
static_assert(sizeof(Struct_141577170_unk128) == 0x78, "Struct_141577170_unk128 layout");
}

namespace {
// Struct_141577170_nx: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141577170_nx {
    unsigned char _pad_0[0x8];
    long long prev;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141577170_nx) == 0x10, "Struct_141577170_nx layout");
}

namespace {
// Struct_141577170_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141577170_unk10 {
    unsigned char _pad_0[0x128];
    long long unk128;  // 128
};
static_assert(sizeof(Struct_141577170_unk10) == 0x130, "Struct_141577170_unk10 layout");
}

namespace {
// Struct_141577940_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141577940_unk00 {
    unsigned char _pad_0[0x38];
    unsigned char unk38[0x8];  // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141577940_unk00) == 0x40, "Struct_141577940_unk00 layout");
}

// Opaque_141577170_h: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141577170_h;

// Opaque_141577940_childObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141577940_childObj;

namespace {
// Struct_141577170_np: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141577170_np {
    long long geomListFence;                    // 00  src: GUESS (medium)
    long long prev;                    // 08  src: GUESS (medium)
    Struct_141577170_unk10* geometry;      // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141577170_np) == 0x18, "Struct_141577170_np layout");
}
extern "C" void BSTArrayHeapAllocator_ctor(void*);  // 140ce0cb0
extern "C" void BSTArrayBase_ctor(void*);  // 140ce0970
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSLight_dtor_787b0(void*);  // 1415787b0
extern "C" void NiTListBase_RemoveAll(void*);  // 141578890
extern "C" void* crt_memset(void*, int, u64);  // 1415a97f8
extern "C" char vtbl_1417fffb8[];
extern "C" char vtbl_141b4ca30[];
extern "C" long DAT_14331c620;
extern "C" char* DAT_143698bf0;
extern "C" float DAT_14331c458, DAT_14331c45c, DAT_14331c460;
namespace {
struct NiRefObject {
    void* vtbl;
    u32 refCount;
    __forceinline NiRefObject() {
        vtbl = vtbl_1417fffb8;
        refCount = 0;
        _InterlockedIncrement(&NiRefObject_ms_uiObjects);
    }
};

struct Holder {
    void* a;
    void* b;
    char* obj;
    static __forceinline void* operator new(size_t n) { return MMAlloc(n); }
    __forceinline Holder() : a(0), b(0), obj(0) {}
};

struct ShadowBase {
    u64 a, b;
    u32 c;
    __forceinline ShadowBase() {
        c = 0;
        a = 0;
        b = 0;
    }
    __forceinline ~ShadowBase() { NiTListBase_RemoveAll(this); }
};

struct ShadowData : ShadowBase {
    Holder* h;
    __forceinline ShadowData() {
        Holder* nh = new Holder();  // src: GUESS (medium) (new holder block)
        h = nh;
        char* nv = BSLight_spGeomListFenceObject;  // src: GUESS (medium) (shared default object)
        char* old = nh->obj;  // src: GUESS (medium) (previous object in holder)
        if (old != nv) {
            if (nv) _InterlockedIncrement((volatile long*)&((::NiRefObject*)nv)->_refCount);
            nh->obj = nv;
            if (old && _InterlockedExchangeAdd((volatile long*)&((::NiRefObject*)old)->_refCount, -1) == 1) ((void (*)(char*))(*(const NiRefObject_vtbl**)old)->DeleteThis)(old);  // class: GUESS (confidence: high) (read, not recorded)
        }
    }
    __forceinline ~ShadowData() { BSLight_dtor_787b0(this); }
};

struct ArrAlloc {
    void* data;
    u32 cap;
    __forceinline ArrAlloc() { BSTArrayHeapAllocator_ctor(this); }
    __forceinline ~ArrAlloc() { BSTArrayHeapAllocator_dtor(this); }
};
struct ArrBase {
    u32 size;
    __forceinline ArrBase() { BSTArrayBase_ctor(this); }
    __forceinline ~ArrBase() { BSTArrayBase_dtor_e0ca0(this); }
};
struct Arr : ArrAlloc, ArrBase {};

struct BSLight_141575930 : NiRefObject {
    void* p10;
    ShadowData shadow;  // +0x18
    u32 pad38[3];
    u32 u44;
    void* p48;
    float r, g, b;  // +0x50
    u32 u5c;
    u16 w60;
    u8 b62;
    u8 b63;
    void* p68;
    char block70[0x60];
    u8 bd0;
    Arr arr0, arr1, arr2;  // +0xd8, +0xf0, +0x108
    void* p120;
    void* p128;
    void* p130;
    void* p138;
    __forceinline BSLight_141575930()
        : p10((vtbl = vtbl_141b4ca30, nullptr)), u44(0), p48(0), r(NiPoint3_ZERO), g(g_HighProcessData_ctor_float), b(g_HighProcessData_ctor_float_2), u5c(0), w60(0x100),
          b63(1), p68(0), bd0(0), p120(0), p128(0), p130(0), p138(0) {
        crt_memset(block70, 0, sizeof(block70));
    }
};
}
extern "C" void BSShaderPropertyLightData_RemoveLight(char* self, BSLight* arg);  // 141569260
extern "C" void NiTListBase_RemovePos(void*, void*, void*);  // 141569e80
namespace {
struct Ref {
    void** vt;
    int rc;
};
struct Out {
    Ref* p;
    Out() : p(0) {}
    ~Out() {
        if (p && _InterlockedExchangeAdd((volatile long*)&p->rc, -1) == 1) ((void (*)(void*))(*(const NiRefObject_vtbl**)p)->DeleteThis)(p);  // class: GUESS (confidence: high) (read, not recorded)
    }
};
}
namespace {
// Struct_141577940_root: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141577940_root {
    Struct_141577940_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x110];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_141577940_root) == 0x128, "Struct_141577940_root layout");
}
struct List;
struct Ref_141577940;
struct Node;
extern "C" void NiTListBase_Remove(List* list /* src: GUESS (low) */, Ref_141577940* ref /* src: GUESS (low) */, Node* node /* src: GUESS (low) */);  // 141569cc0
namespace {
struct V4 {
    float x, y, z, w;
};
}
// namespace
struct NiCullingProcess;
extern "C" V4* NiPlane_ctor_f7430(V4* v);  // 140ef7430
extern "C" void NiCullingProcess_dtor_04720(void** a);  // 140f04720
extern "C" long long* NiCullingProcess_ctor_04740(long long* s, long long owner);  // 140f04740
extern "C" void NiCullingProcess_SetFrustum(NiCullingProcess* self, void* src);  // 140f04850
namespace {

struct alignas(16) FrustumPlanes {
    V4 planes[6];
    uint32_t activePlanes;
    uint32_t basePlaneStates;
    uint32_t unk68;
    uint32_t unk6C;

    __forceinline FrustumPlanes() {
        for (int i = 0; i < 6; ++i) {
            NiPlane_ctor_f7430(&planes[i]);
        }
        activePlanes = 0x3F;
        basePlaneStates = 0x3F;
    }
};

struct NiPoint3 {
    float x, y, z;
};

struct CullingProcessScope {
    void* vftable;
    uint8_t pad08[0x10];
    float* camera;
    uint8_t pad20[0x1C];
    V4 planes[6];
    uint32_t activePlanes;
    uint32_t basePlaneStates;
    uint32_t unkA4;
    uint32_t unkA8;
    uint8_t padAC[0x84];

    __forceinline CullingProcessScope() {
        NiCullingProcess_ctor_04740(reinterpret_cast<long long*>(this), 0);
    }
    __forceinline ~CullingProcessScope() {
        NiCullingProcess_dtor_04720(&vftable);
    }
};

}

// sub_141575930  name: BSLight::BSLight  // src: LE_MAP (??0BSLight@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_141575930 -- BSLight::BSLight() (0x140-byte object).
// NiRefObject base (vtbl 1417fffb8, refcount 0, global object counter DAT_14331c620 ++) then BSLight
// vtbl 141b4ca30; +0x10 = null; +0x18 shadow-data member (0x20 bytes, dtor sub_1415787b0) whose +0x18
// is a fresh zeroed 0x18-byte MemoryManager block holding a NiPointer (+0x10) to the shared default
// object DAT_143698bf0; +0x44/+0x48 cleared; +0x50 colour = DAT_14331c458..460; +0x5c = 0;
// +0x60 = 0x100 (u16), +0x63 = 1; +0x68 = null; +0xd0 = 0; three BSTArrays at +0xd8/+0xf0/+0x108
// (allocator ctor sub_140ce0cb0 + base ctor sub_140ce0970; dtors sub_140ce0f30 / sub_140ce0ca0);
// +0x120..+0x138 cleared; finally the 0x60-byte block at +0x70 is memset to 0.
BSLight* BSLight::Construct() {
    SKD_FN(141575930);
    BSLight_141575930* self = (BSLight_141575930*)this;
    self->BSLight_141575930::BSLight_141575930();
    return (BSLight*)self;
}

// sub_141576ca0  name: BSLight::GetLuminanceAtPoint  // src: LE_MAP (?GetLuminanceAtPoint@BSLight@@QAEMABVNiPoint3@@PAVNiLight@@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.1, gap 7.9)
// sub_141576ca0: pointer-match early-out; else blended float (distance-attenuated), stored at a1+0x10 and returned.
float BSLight::CalculateLuminance(float* worldPos /* src: GUESS (medium) */, char* other /* src: GUESS (low) */) {
    SKD_FN(141576ca0);
    NiLight* light = this->light;  // src: GUESS (medium) NiLight fields not in headers
    if (((char*)light) == other) return 0.0f;
    bool notPointLight = (this->pointLight == 0);  // src: GUESS (medium)
    float redScale = light->diffuse.red;  // src: GUESS (low)
    float greenScale = light->diffuse.green;  // src: GUESS (low)
    float fadeValue = light->fade;  // src: GUESS (low)
    float blueScale = light->diffuse.blue;  // src: GUESS (low)
    float radiusX = light->radius.x;  // src: GUESS (low)
    float blueTerm = fadeValue * blueScale;  // src: GUESS (low) fade * blue
    this->luminance = 1.0f;
    float greenTerm = fadeValue * greenScale;  // src: GUESS (low) fade * green
    float redTerm = fadeValue * redScale;  // src: GUESS (low) fade * red
    float attenuation = 1.0f;  // src: GUESS (low)
    if (!notPointLight) {
        float dx = worldPos[0] - light->world.translate.x;  // src: GUESS (low)
        float dy = worldPos[1] - light->world.translate.y;  // src: GUESS (low)
        float dz = worldPos[2] - light->world.translate.z;  // src: GUESS (low)
        float distSq = (dy * dy + dx * dx) + dz * dz;  // src: GUESS (low)
        float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSq)));  // src: GUESS (low)
        dist = dist * (1.0f / radiusX);
        dist = dist > 0.0f ? dist : 0.0f;
        dist = dist < 1.0f ? dist : 1.0f;
        attenuation = 1.0f - dist * dist;
    }
    greenTerm = ((greenTerm + redTerm) + blueTerm) * attenuation * 0.33333334f;
    this->luminance = greenTerm;
    return greenTerm;  // src: GUESS (low)
}

// sub_141577170  name: BSLight::RemoveStaleGeometry  // src: COMMUNITY (CrashLogger; the code agrees: removes geometry list nodes from the fence onward)
// sub_141577170 -- detach the current list cursor node (+0x68) from the doubly linked list (head +0x18, tail +0x20, count +0x28),
// then drain the rest of the chain: for each node with an owner, notify the owner's handler (sub_141569260) and remove the
// node through sub_141569e80, releasing the returned reference.
void BSLight::RemoveStaleGeometry_77170() {
    SKD_FN(141577170);
    Struct_141577170_np* cur = (Struct_141577170_np*)this->geomListFence;  // src: GUESS (medium) detached list node
    if ((long long*)cur == *(long long**)&this->geomList) {
        *(long long*)&this->geomListFence = cur->geomListFence;
        Struct_141577170_nx* nx = (Struct_141577170_nx*)**(long long**)&this->geomList;  // src: GUESS (high) next node
        *(long long*)&this->geomList = (long long)nx;
        if (nx == 0)
            this->geomList.unk08 = 0;
        else
            nx->prev = 0;
    } else if ((long long*)cur == (long long*)this->geomList.unk08) {
        this->geomListFence = nullptr;
        long long* pv = (long long*)cur->prev;  // src: GUESS (medium) previous node
        this->geomList.unk08 = pv;
        if (pv == 0)
            *(long long*)&this->geomList = 0;
        else
            *pv = 0;
    } else {
        long long* pv = (long long*)cur->prev;  // src: GUESS (medium) previous node
        Struct_141577170_nx* nx = (Struct_141577170_nx*)cur->geomListFence;  // src: GUESS (high) next node
        this->geomListFence = nx;
        if (pv != 0) *pv = (long long)nx;
        if (nx != 0) *(long long**)&nx->prev = pv;
    }
    this->geomList.unk10 = (int)this->geomList.unk10 - 1;
    Struct_141577170_np* n = (Struct_141577170_np*)this->geomListFence;  // src: GUESS (medium) drain cursor
    while (n != 0) {
        *(long long*)&this->geomListFence = n->geomListFence;
        if (n->geometry != 0) {
            Opaque_141577170_h* h = (Opaque_141577170_h*)((Struct_141577170_unk128*)n->geometry->unk128)->lightData;  // src: GUESS (medium) owner handler
            if (h != 0) BSShaderPropertyLightData_RemoveLight((char*)h, this);
            Struct_141577170_np* np = n;  // src: GUESS (low) node argument for removal
            Out out;  // src: GUESS (medium) holds returned reference
            NiTListBase_RemovePos(&this->geomList, &out.p, &np);
        }
        n = (Struct_141577170_np*)this->geomListFence;
    }
}

// sub_141577940  name: BSLight::CollectLitGeometry  // src: GUESS (confidence: medium) (recurses over child array at root+0x118, adds found geometry to self->geomList)
void BSLight::CollectLitGeometry(void* root__p) {
    SKD_FN(141577940);
    Struct_141577940_root* root /* src: GUESS (low) */ = (Struct_141577940_root*)root__p;
    if (root) {
        BSGeometry* ref = (BSGeometry*)(*(void* (**)(void*))(root->vtbl)->unk38)(root);  // src: GUESS (medium)
        if (ref) {
            char* inner = ((char*)ref->shaderProperty->lightData);  // src: GUESS (low)
            if (inner)
                BSShaderPropertyLightData_RemoveLight(inner, this);
            NiTListBase_Remove((List*)&this->geomList, (Ref_141577940*)ref, nullptr);
            return;
        }
    }
    unsigned int i = 0;  // src: GUESS (medium)
    while (i < root->childCount) {
        char* child = ((char**)root->children)[(size_t)i];  // src: GUESS (medium)
        i = i + 1;
        if (child) {
            Opaque_141577940_childObj* childObj = (Opaque_141577940_childObj*)(*(void* (**)(void*))(*(char**)child + 0x18))(child);  // src: GUESS (medium)
            if (childObj)
                this->CollectLitGeometry(childObj);
        }
    }
}

// sub_141577a10  name: BSLight::FrustumFrustumIntersection  // src: LE_MAP (?FrustumFrustumIntersection@BSLight@@IAE_NPBVNiCamera@@PAV2@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_141577a10: BSLight frustum-frustum overlap test (a2, a3 = NiCamera): the 5 corner points of each frustum
// against the 6 planes of the other, then the 8 edges of each against the other's planes. a1 (this) is unused.
bool BSLight::FrustumFrustumIntersection(float* cameraA /* src: GUESS (high) */, float* cameraB /* src: GUESS (high) */) {
    SKD_FN(141577a10);
    (void)((void*)this);

    uint8_t edges[16];
    *reinterpret_cast<uint32_t*>(&edges[0]) = 0x02000100;
    *reinterpret_cast<uint32_t*>(&edges[4]) = 0x04000300;
    *reinterpret_cast<uint32_t*>(&edges[8]) = 0x03010201;
    *reinterpret_cast<uint32_t*>(&edges[12]) = 0x04030402;

    FrustumPlanes planesA;
    FrustumPlanes planesB;

    NiPoint3 ptsA[5];
    NiPoint3 ptsB[5];

    {
        float posX = cameraA[0x28];
        float posY = cameraA[0x29];
        float posZ = cameraA[0x2A];
        float top = cameraA[0x56];
        float right = cameraA[0x55];
        float farD = cameraA[0x59];

        float dirX = farD * cameraA[0x1F];
        float dirY = farD * cameraA[0x22];
        float dirZ = farD * cameraA[0x25];

        float upX = (top * cameraA[0x20]) * farD;
        float upY = (top * cameraA[0x23]) * farD;
        float upZ = (top * cameraA[0x26]) * farD;

        float rightX = (right * cameraA[0x21]) * farD;
        float rightY = (right * cameraA[0x24]) * farD;
        float rightZ = (right * cameraA[0x27]) * farD;

        ptsA[0].x = posX;
        ptsA[0].y = posY;
        ptsA[0].z = posZ;

        float topCenterX = (posX + dirX) + upX;
        float topCenterY = (posY + dirY) + upY;
        float topCenterZ = (posZ + dirZ) + upZ;

        ptsA[1].x = topCenterX + rightX;
        ptsA[1].y = topCenterY + rightY;
        ptsA[1].z = topCenterZ + rightZ;

        ptsA[2].x = topCenterX - rightX;
        ptsA[2].y = topCenterY - rightY;
        ptsA[2].z = topCenterZ - rightZ;

        ptsA[3].x = ((dirX + posX) - upX) + rightX;
        ptsA[3].y = ((posY + dirY) - upY) + rightY;
        float posZ2 = cameraA[0x2A];
        ptsA[3].z = ((posZ2 + dirZ) - upZ) + rightZ;

        ptsA[4].x = ((dirX + posX) - upX) - rightX;
        ptsA[4].y = ((posY + dirY) - upY) - rightY;
        ptsA[4].z = ((posZ2 + dirZ) - upZ) - rightZ;
    }

    {
        float posX = ((NiCamera*)cameraB)->world.translate.x;
        float posY = ((NiCamera*)cameraB)->world.translate.y;
        float posZ = ((NiCamera*)cameraB)->world.translate.z;

        float dirX = ((NiCamera*)cameraB)->world.rotate.entry[0][0];
        float dirY = ((NiCamera*)cameraB)->world.rotate.entry[1][0];
        float dirZ = ((NiCamera*)cameraB)->world.rotate.entry[2][0];

        float top = ((NiCamera*)cameraB)->viewFrustum.fTop;
        float upX = ((NiCamera*)cameraB)->world.rotate.entry[0][1] * top;
        float upY = ((NiCamera*)cameraB)->world.rotate.entry[1][1] * top;
        float upZ = ((NiCamera*)cameraB)->world.rotate.entry[2][1] * top;

        float right = ((NiCamera*)cameraB)->viewFrustum.fRight;
        float rightX = ((NiCamera*)cameraB)->world.rotate.entry[0][2] * right;
        float rightY = ((NiCamera*)cameraB)->world.rotate.entry[1][2] * right;
        float rightZ = ((NiCamera*)cameraB)->world.rotate.entry[2][2] * right;

        float farD = ((NiCamera*)cameraB)->viewFrustum.fFar;
        dirX *= farD;
        dirY *= farD;
        dirZ *= farD;
        upX *= farD;
        upY *= farD;
        upZ *= farD;
        rightX *= farD;
        rightY *= farD;
        rightZ *= farD;

        ptsB[0].x = posX;
        ptsB[0].y = posY;
        ptsB[0].z = posZ;

        ptsB[1].x = ((dirX + posX) + upX) + rightX;
        ptsB[1].y = ((posY + dirY) + upY) + rightY;
        ptsB[1].z = ((posZ + dirZ) + upZ) + rightZ;

        ptsB[2].x = ((posX + dirX) + upX) - rightX;
        ptsB[2].y = ((posY + dirY) + upY) - rightY;
        ptsB[2].z = ((posZ + dirZ) + upZ) - rightZ;

        ptsB[3].x = ((posX + dirX) - upX) + rightX;
        ptsB[3].y = ((posY + dirY) - upY) + rightY;
        ptsB[3].z = ((posZ + dirZ) - upZ) + rightZ;

        ptsB[4].x = ((posX + dirX) - upX) - rightX;
        ptsB[4].y = ((posY + dirY) - upY) - rightY;
        ptsB[4].z = ((posZ + dirZ) - upZ) - rightZ;
    }

    CullingProcessScope cullProc;
    cullProc.camera = cameraA;
    NiCullingProcess_SetFrustum(reinterpret_cast<NiCullingProcess*>(&cullProc), cameraA + 0x54);
    for (int k = 0; k < 6; ++k) {
        planesA.planes[k] = cullProc.planes[k];
    }
    planesA.activePlanes = cullProc.activePlanes;
    planesA.basePlaneStates = cullProc.basePlaneStates;
    planesA.unk68 = cullProc.unkA4;
    planesA.unk6C = cullProc.unkA8;

    cullProc.camera = cameraB;
    NiCullingProcess_SetFrustum(reinterpret_cast<NiCullingProcess*>(&cullProc), cameraB + 0x54);
    for (int k = 0; k < 6; ++k) {
        planesB.planes[k] = cullProc.planes[k];
    }
    planesB.activePlanes = cullProc.activePlanes;
    planesB.basePlaneStates = cullProc.basePlaneStates;
    planesB.unk68 = cullProc.unkA4;
    planesB.unk6C = cullProc.unkA8;

    FrustumPlanes curPlanes;
    NiPoint3* curPts = nullptr;

    for (int i = 0; i < 2; ++i) {
        if (i == 0) {
            curPts = ptsA;
            curPlanes = planesB;
        } else if (i == 1) {
            curPts = ptsB;
            curPlanes = planesA;
        }

        for (int p = 0; p < 5; ++p) {
            int pl = 0;
            while ((curPts[p].x * curPlanes.planes[pl].x +
                    curPts[p].y * curPlanes.planes[pl].y +
                    curPts[p].z * curPlanes.planes[pl].z) -
                       curPlanes.planes[pl].w >
                   0.0f) {
                ++pl;
                if (pl >= 6) {
                    return true;
                }
            }
        }
    }

    for (int i = 0; i < 2; ++i) {
        if (i == 0) {
            curPts = ptsA;
            curPlanes = planesB;
        } else if (i == 1) {
            curPts = ptsB;
            curPlanes = planesA;
        }

        for (int j = 0; j < 8; ++j) {
            uint8_t idx0 = edges[2 * j];
            uint8_t idx1 = edges[2 * j + 1];

            float edgeStartX = curPts[idx0].x;
            float edgeStartY = curPts[idx0].y;
            float edgeStartZ = curPts[idx0].z;

            float edgeEndX = curPts[idx1].x;
            float edgeEndY = curPts[idx1].y;
            float edgeEndZ = curPts[idx1].z;

            for (int pl = 0; pl < 6; ++pl) {
                float nx = curPlanes.planes[pl].x;
                float ny = curPlanes.planes[pl].y;
                float nz = curPlanes.planes[pl].z;
                float d = curPlanes.planes[pl].w;

                float dist0 = (nx * edgeStartX + ny * edgeStartY + edgeStartZ * nz) - d;
                int side0 = (dist0 >= 0.0f) ? (dist0 > 0.0f ? 1 : 0) : 2;  // retail: comiss; jnc -> seta, else 2 (NaN -> 2)

                float dist1 = (ny * edgeEndY + nx * edgeEndX + edgeEndZ * nz) - d;
                int side1 = (dist1 >= 0.0f) ? (dist1 > 0.0f ? 1 : 0) : 2;

                if (side0 != side1) {
                    float dx = edgeEndX - edgeStartX;
                    float dy = edgeEndY - edgeStartY;
                    float dz = edgeEndZ - edgeStartZ;

                    float num = ((nx * d - edgeStartX) * nx) + ((d * ny - edgeStartY) * ny) + ((d * nz - edgeStartZ) * nz);
                    float den = (ny * dy + nx * dx) + nz * dz;
                    float t = num / den;

                    float hitX = t * dx + edgeStartX;
                    float hitY = t * dy + edgeStartY;
                    float hitZ = t * dz + edgeStartZ;

                    if (t >= 0.0f && t <= 1.0f) {
                        int k = 0;
                        while (true) {
                            if (k != pl) {
                                float testDist = (hitY * curPlanes.planes[k].y +
                                                  hitX * curPlanes.planes[k].x +
                                                  hitZ * curPlanes.planes[k].z) -
                                                 curPlanes.planes[k].w;
                                if (!(testDist >= 0.0f)) {  // retail: comiss; jc (below or unordered) leaves
                                    break;
                                }
                            }
                            ++k;
                            if (k >= 6) {
                                return true;
                            }
                        }
                    }
                } else {
                    if (side0 == 0 && side1 == 0) {
                        return true;
                    }
                }
            }
        }
    }

    return false;
}
