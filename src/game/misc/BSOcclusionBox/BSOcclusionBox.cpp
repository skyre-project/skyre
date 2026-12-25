// BSOcclusionBox: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSOcclusionBox.h
#include "types/MemoryManager.h"
#include "types/BSOcclusionBox.h"
#include <windows.h>
#include <intrin.h>
#include <xmmintrin.h>
#include <stdint.h>
#include "types/NiCamera.h"
#include "types/BSMultiBoundAABB.h"
#include "types/NiObject.h"
#include "skd_ints.h"
#include <stddef.h>
#include <float.h>
#include <math.h>
#include "ni_math.h"
#include "types/ScrapHeap.h"
#include "types/BSUtilities.h"
#include "global_names.h"  // global names
#include "array_element.h"
#include "types/Struct_140fdb980.h"

namespace {
// Struct_140fe7840_this_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140fe7840_this_h {
    unsigned char _pad_0[0xB4];
    unsigned char unkB4[0x8];  // B4
};
}

namespace {
// Struct_140fe7840_cachedVertices_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140fe7840_cachedVertices_el {
    float unk00;                        // 00
    unsigned char _pad_4[0x8];          // 04
};
}

namespace {
// Struct_140fe7840_y_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140fe7840_y_el {
    float unk00;                        // 00
    unsigned char _pad_4[0x8];          // 04
};
}

namespace {
// Struct_140fe7840_z_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140fe7840_z_el {
    float unk00;                        // 00
    unsigned char _pad_4[0x8];          // 04
};
}

namespace {
// Struct_140fe7840_this_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140fe7840_this_el {
    unsigned char unk00[0x70];  // 00
};
}

namespace {
// Struct_140fe5aa0_frustum: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140fe5aa0_frustum {
    unsigned char _pad_0[0x60];
    unsigned int unk60;                 // 60
    unsigned int unk64;                 // 64
    unsigned char _pad_68[0x8];
};
static_assert(sizeof(Struct_140fe5aa0_frustum) == 0x70, "Struct_140fe5aa0_frustum layout");
}

namespace {
// Struct_140fe5e90_boundsIn: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fe5e90_boundsIn {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];  // +10
    int unk20;  // 20
};
static_assert(sizeof(Struct_140fe5e90_boundsIn) == 0x24, "Struct_140fe5e90_boundsIn layout");
}

namespace {
// Struct_140fe5e90_entry: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140fe5e90_entry {
    unsigned char _pad_0[0x60];
    int unk60;                          // 60
    int unk64;                          // 64
    unsigned char _pad_68[0x8];
};
static_assert(sizeof(Struct_140fe5e90_entry) == 0x70, "Struct_140fe5e90_entry layout");
}

namespace {
// Struct_140fe5e90_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fe5e90_self_2 {
    unsigned char _pad_0[0x134];
    unsigned char unk134[0x8];          // 134  src: SHAPE (embedded object: address only)
    unsigned char unk13C[0x8];          // 13C  src: SHAPE (embedded object: address only)
    unsigned char unk144[0x8];          // 144  src: SHAPE (embedded object: address only)
    unsigned char unk14C[0x8];          // 14C  src: SHAPE (embedded object: address only)
    unsigned char unk154[0x8];          // 154  src: SHAPE (embedded object: address only)
    unsigned char unk15C[0x8];          // 15C  src: SHAPE (embedded object: address only)
    unsigned char unk164[0x8];          // 164  src: SHAPE (embedded object: address only)
    unsigned char unk16C[0x8];          // 16C  src: SHAPE (embedded object: address only)
    unsigned char unk174[0x8];          // 174  src: SHAPE (embedded object: address only)
    unsigned char unk17C[0x8];          // 17C  src: SHAPE (embedded object: address only)
    unsigned char unk184[0x8];          // 184  src: SHAPE (embedded object: address only)
    unsigned char unk18C[0x20];         // 18C  src: SHAPE (embedded object: address only)
    unsigned char unk1AC[0x8];          // 1AC  src: SHAPE (embedded object: address only)
    unsigned char unk1B4[0x8];          // 1B4  src: SHAPE (embedded object: address only)
    unsigned char unk1BC[0x4];          // 1BC  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140fe5e90_self_2) == 0x1C0, "Struct_140fe5e90_self_2 layout");
}

namespace {
// Struct_140fe6d90_fr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fe6d90_fr {
    unsigned char _pad_0[0x60];
    unsigned int unk60;  // 60
};
static_assert(sizeof(Struct_140fe6d90_fr) == 0x64, "Struct_140fe6d90_fr layout");
}

namespace {
// Struct_140fe6d90_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fe6d90_this {
    unsigned char _pad_0[0x1C];
    float unk1C;                        // 1C
    float unk20;                        // 20
    float unk24;                        // 24
    float unk28;                        // 28
    float unk2C;                        // 2C
    float unk30;                        // 30
    float unk34;                        // 34
    float unk38;                        // 38
    float unk3C;                        // 3C
};
static_assert(sizeof(Struct_140fe6d90_this) == 0x40, "Struct_140fe6d90_this layout");
}

namespace {
// Struct_140fe7840_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fe7840_this {
    unsigned char _pad_0[0x1C4];
    unsigned int unk1C4;  // 1C4
};
static_assert(sizeof(Struct_140fe7840_this) == 0x1C8, "Struct_140fe7840_this layout");
}

namespace {
// Struct_140fe5e90_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fe5e90_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    int unk10;                          // 10
    int unk14;                          // 14
    int unk18;                          // 18
    unsigned char unk1C[0x10];          // 1C  src: SHAPE (embedded object: address only)
    unsigned char unk2C[0x10];          // 2C  src: SHAPE (embedded object: address only)
    int unk3C;                          // 3C
    int unk40;                          // 40
    unsigned char unk44;                // 44
    unsigned char _pad_45[0x3];
    int unk48;                          // 48
    int unk4C;                          // 4C
    int unk50;                          // 50
    unsigned char unk54[0xE0];          // 54  src: SHAPE (embedded object: address only)
    unsigned char _pad_134[0x64];
    long long unk198;  // 198
    unsigned char _pad_1A0[0x44];
    int unk1E4;  // 1E4
};
static_assert(sizeof(Struct_140fe5e90_self) == 0x1E8, "Struct_140fe5e90_self layout");
}

// Opaque_140fe5aa0_cloning: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fe5aa0_cloning;
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" char DAT_141a6dbd8[];
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" char DAT_1420ced98[];
extern "C" char DAT_1420ceda8[];
extern "C" int DAT_1420cedb8;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" unsigned int sub_140fdb610(char* a, char* b);
extern "C" __declspec(dllimport) void sub_140fdb650(void* p);
extern "C" void NiPlane_ctor_f7430(void* p);  // 140ef7430
namespace {
struct ObjScope {
    char* p;
    explicit ObjScope(char* q) : p(q) {}
    ~ObjScope() {}
};
}
extern "C" char DAT_141a6baa8[];
extern "C" void* NiObject_ctor(NiObject* self);  // 140edcbc0
namespace {
static __forceinline int cmp3(float x) {
    if (0.0f <= x) return x > 0.0f;
    return 2;
}
}
extern "C" char BSOcclusionShape_TestQuadVisible(void*, void*, void*);  // 140fdb980
extern "C" float DAT_14332de60[];
extern "C" unsigned DAT_14332dec0;
extern "C" unsigned DAT_141a6da94[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_1417fffb8[];
extern "C" long DAT_14331c620;
// Opaque_140fe6640_out: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fe6640_out;
extern "C" void* crt_memset(void* dst, int val, unsigned long long n);
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
struct Struct_140fe66d0_self;
extern "C" void BSOcclusionBox_UpdateVertices(void*);
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);
extern "C" float* NiPlane_ctor_f74f0(void*, void*, void*, void*);
extern "C" bool BSOcclusionBox_UpdateForViewPlanes(char* a, float* cam);
// two triangles for each side of a box, from its second number on
namespace {

using namespace ni_math;

enum Usable { kNotTested = 0,
              kUsable = 1 };  // BSOcclusionShape::cullResult; src: FO4_PDB (BSMultiBoundShape::BSMBCullResult)
const int kPlanesPerFrustum = 6;
const int kNoPlane = -1;
const unsigned kLongestOutline = 6;

struct OcclusionBox {  // BSOcclusionBox; src: FO4_PDB (names, order)
    unsigned char _pad_0[0x40];
    int cullResult;  // 40
    unsigned char _pad_44[0x10];
    clib::NiFrustumPlanes planes[2];    // 54
    Point3 vertices[8];                 // 134
    unsigned char _pad_194[0x18];
    int facePlanes[6];                  // 1AC  frustum << 8 | plane
    unsigned hullIndex[8];              // 1C4  the outline
    unsigned hullLength;                // 1E4
};
static_assert(offsetof(OcclusionBox, facePlanes) == 0x1AC && offsetof(OcclusionBox, hullLength) == 0x1E4, "BSOcclusionBox layout");

struct ScreenPoint {
    int x, y;
};

__forceinline ScreenPoint ToScreen(NiCamera* camera, const Point3& point, Point3* screen) {
    const float kScreenSize = 1024.0f;
    camera->WorldPtToScreenPtNoClip((float*)&point, &screen->x, &screen->y, &screen->z, 1e-5f);
    ScreenPoint result;
    result.x = (int)ceilf(screen->x * kScreenSize);
    result.y = (int)ceilf(screen->y * kScreenSize);
    return result;
}

// Corners behind the camera can't be put on the screen: then all are moved forward until none is.
__forceinline void PutCornersOnScreen(const OcclusionBox* box, NiCamera* camera, ScreenPoint* corners) {
    const Point3& eye = camera->world.translate;
    const Point3 forward = Column(camera->world.rotate, 0);
    Point3 screen = *(const Point3*)&NiPoint3_ZERO;
    float nearest = FLT_MAX;
    for (int i = 0; i < 8; ++i) {
        corners[i] = ToScreen(camera, box->vertices[i], &screen);
        const float depth = Dot(box->vertices[i] - eye, forward) - camera->viewFrustum.fNear;
        nearest = nearest <= depth ? nearest : depth;
    }
    if (!(nearest < 0.0f)) return;
    const float move = nearest * 1.1f;
    for (int i = 0; i < 8; ++i) corners[i] = ToScreen(camera, box->vertices[i] - forward * move, &screen);
}

// Puts one plane after the other into the box's two frustums.
struct PlaneWriter {
    OcclusionBox* box;
    unsigned frustum = 0, plane = 0;
    __forceinline explicit PlaneWriter(OcclusionBox* itsBox) : box(itsBox) {}

    __forceinline void Activate() { box->planes[frustum].activePlanes |= 1u << plane; }
    __forceinline void Write(const clib::NiPlane& value) {
        box->planes[frustum].cullingPlanes[plane] = value;
        if (++plane == kPlanesPerFrustum) {
            plane = 0;
            ++frustum;
        }
    }
};

__forceinline clib::NiPlane PlaneThrough(const Point3& a, const Point3& b, const Point3& c) {
    clib::NiPlane plane;
    return *(const clib::NiPlane*)NiPlane_ctor_f74f0(&plane, (void*)&a, (void*)&b, (void*)&c);
}

// A plane for each edge of the outline, away from the eye.
__forceinline void AddOutlinePlanes(OcclusionBox* box, const Point3& eye, PlaneWriter& writer) {
    for (unsigned i = 0; i < box->hullLength; ++i) {
        const Point3& corner = box->vertices[box->hullIndex[i]];
        const Point3& next = box->vertices[box->hullIndex[(i + 1) % box->hullLength]];
        const Point3 behind = corner - eye + corner;
        writer.Activate();
        writer.Write(PlaneThrough(corner, behind, next));
    }
}

__forceinline void AddSidesFacing(OcclusionBox* box, const Point3& eye, PlaneWriter& writer) {
    typedef const unsigned Side[6];
    Side* const sides = (Side*)(((const unsigned*)Table_BSOcclusionBox_UpdateFrustumPlanes) - 1);
    for (int i = 0; i < 6; ++i) {
        const clib::NiPlane side = PlaneThrough(box->vertices[sides[i][0]], box->vertices[sides[i][1]], box->vertices[sides[i][2]]);
        if (Dot(side.normal, eye) - side.constant <= 0.0f) {
            box->facePlanes[i] = writer.frustum << 8 | writer.plane;
            writer.Activate();
            writer.Write(side);
        } else {
            box->facePlanes[i] = kNoPlane;
        }
    }
}

}
namespace {
// Struct_140fe6d30_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fe6d30_self {
    unsigned char _pad_0[0xC4];
    unsigned char unkC4[0x4];  // C4  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140fe6d30_self) == 0xC8, "Struct_140fe6d30_self layout");
}
// Opaque_140fe6d30_outA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fe6d30_outA;
// Opaque_140fe6d30_outB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fe6d30_outB;
extern "C" unsigned char BSOcclusionBox_UpdateFrustumPlanes(void*, NiCamera*, void*, void*);
extern "C" void sub_140fe8200(void*, void*);
namespace {
// Struct_140fe7790_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fe7790_self {
    unsigned char _pad_0[0x13C];
    float unk13C;  // 13C
};
static_assert(sizeof(Struct_140fe7790_self) == 0x140, "Struct_140fe7790_self layout");
}
namespace {
// Struct_140fe7790_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fe7790_record {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x58];          // 08  src: SHAPE (embedded object: address only)
    int unk60;                          // 60
};
static_assert(sizeof(Struct_140fe7790_record) == 0x64, "Struct_140fe7790_record layout");
}
// sub_140fe5cb0: calls sub_140fdb610(a,b), copies a+0x48..0x50 dwords to b, sets b+0x44=1
namespace {
// Struct_140fe5cb0_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fe5cb0_dst {
    unsigned char _pad_0[0x44];
    unsigned char unk44;  // 44
    unsigned char _pad_45[0x3];
    unsigned int unk48;                 // 48
    unsigned int unk4C;                 // 4C
    unsigned int unk50;                 // 50
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_140fe5cb0_dst) == 0x58, "Struct_140fe5cb0_dst layout");
}
namespace {
// Struct_140fe5cb0_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fe5cb0_src {
    unsigned char _pad_0[0x48];
    unsigned int unk48;                 // 48
    unsigned int unk4C;                 // 4C
    unsigned int unk50;                 // 50
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_140fe5cb0_src) == 0x58, "Struct_140fe5cb0_src layout");
}

// sub_140fe5aa0  name: BSOcclusionBox::CreateClone  // src: COMMONLIB (vtable slot 0x17: NiObject* CreateClone(NiCloningProcess& a_cloning) override)
// sub_140fe5aa0: allocate and initialise a 0x1E8-byte BSOcclusionBox-style object, copy state from a1, return it.
BSOcclusionBox* BSOcclusionBox::CreateClone(void* cloning__p /* src: GUESS (medium) */) {
    SKD_FN(140fe5aa0);
    Opaque_140fe5aa0_cloning* cloning = (Opaque_140fe5aa0_cloning*)cloning__p;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BSOcclusionBox* clone = (BSOcclusionBox*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x1E8, 0, false);  // src: GUESS (medium)
    if (clone) {
        ObjScope cloneScope(((char*)clone));  // src: GUESS (low)
        sub_140fdb650(clone);  // src: GUESS (low)
        *(void**)clone = BSOcclusionBox_vftable;
        *(unsigned long long*)&clone->size.x = 0;
        *(unsigned int*)&clone->size.z = 0;
        int frustumSet = 2;  // src: GUESS (low)
        Struct_140fe5aa0_frustum* frustum = (Struct_140fe5aa0_frustum*)&clone->frustumPlanes[0];  // src: GUESS (low)
        do {
            --frustumSet;
            char* plane = (char*)frustum;  // src: GUESS (low)
            int planeIdx = 6;  // src: GUESS (low)
            do {
                NiPlane_ctor_f7430(plane);
                plane += 0x10;
                --planeIdx;
            } while (planeIdx);
            frustum->unk60 = 0x3F;
            frustum->unk64 = 0x3F;
            ++frustum;
        } while (frustumSet);
        *(unsigned long long*)&clone->cachedVertices[0].x = 0;
        *(unsigned long long*)&clone->cachedVertices[0].z = 0;
        *(unsigned long long*)&clone->cachedVertices[1].y = 0;
        *(unsigned long long*)&clone->cachedVertices[2].x = 0;
        *(unsigned long long*)&clone->cachedVertices[2].z = 0;
        *(unsigned long long*)&clone->cachedVertices[3].y = 0;
        *(unsigned long long*)&clone->cachedVertices[4].x = 0;
        *(unsigned long long*)&clone->cachedVertices[4].z = 0;
        *(unsigned long long*)&clone->cachedVertices[5].y = 0;
        *(unsigned long long*)&clone->cachedVertices[6].x = 0;
        *(unsigned long long*)&clone->cachedVertices[6].z = 0;
        *(unsigned long long*)&clone->cachedVertices[7].y = 0;
        clone->translation.x = NiPoint3_ZERO;
        clone->translation.y = g_HighProcessData_ctor_float;
        clone->translation.z = g_HighProcessData_ctor_float_2;
        clone->size.x = 50.0f;
        clone->size.y = 50.0f;
        clone->size.z = 50.0f;
        _mm_storeu_ps((float*)&clone->rotation, _mm_loadu_ps((float*)NiMatrix3_IDENTITY));
        _mm_storeu_ps(&clone->rotation.entry[1][1], _mm_loadu_ps((float*)g_Sun_Update_float));
        *(int*)&clone->rotation.entry[2][2] = g_Sun_Update_float_2;
        *(unsigned long long*)&clone->secondaryFacePlanes[0] = 0xFFFFFFFFFFFFFFFFull;  // src: GUESS (confidence: medium) (read off the code: member BSOcclusionBox)
        *(unsigned long long*)&clone->secondaryFacePlanes[2] = 0xFFFFFFFFFFFFFFFFull;
        *(unsigned long long*)&clone->secondaryFacePlanes[4] = 0xFFFFFFFFFFFFFFFFull;
        *(unsigned int*)&clone->cullResult = 0;
        clone->boundShape = 0;
        clone->hullLength = 0;
    } else {
        clone = 0;
    }
    ((unsigned int (*)(char*, char*, char*))sub_140fdb610)((char*)this, (char*)clone, (char*)cloning);
    clone->size.x = this->size.x;
    clone->size.y = this->size.y;
    clone->size.z = this->size.z;
    clone->updateFacesOrVertices = 1;
    return clone;  // src: GUESS (low)
}

// sub_140fe5e90  name: BSOcclusionBox::BSOcclusionBox  // src: LE_MAP (??0BSOcclusionBox@@QAE@ABVNiPoint3@@0ABVNiMatrix3@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void* BSOcclusionBox::Construct_140fe5e90(int* posA /* src: GUESS (low) */, int* posB /* src: GUESS (low) */, char* boundsIn /* src: GUESS (low) */) {
    SKD_FN(140fe5e90);
    BSOcclusionBox* occlusion /* src: GUESS (medium) */ = this;
    Struct_140fe5e90_self* self = (Struct_140fe5e90_self*)occlusion;  // src: GUESS (medium)
    NiObject_ctor(occlusion);  // base class init runs before the derived vtable is written
    self->unk00 = BSOcclusionShape_vftable;  // base vtable
    self->unk10 = posA[0];
    self->unk14 = posA[1];
    self->unk18 = posA[2];
    _mm_storeu_ps((float*)&self->unk1C, _mm_loadu_ps((const float*)boundsIn));
    _mm_storeu_ps((float*)&self->unk2C, _mm_loadu_ps((const float*)&((Struct_140fe5e90_boundsIn*)boundsIn)->unk10[0]));
    self->unk3C = ((Struct_140fe5e90_boundsIn*)boundsIn)->unk20;
    self->unk44 = 1;
    self->unk40 = 0;
    self->unk00 = BSOcclusionBox_vftable;  // derived vtable overrides the base one
    self->unk48 = posB[0];
    self->unk4C = posB[1];
    self->unk50 = posB[2];
    int outer = 2;  // src: GUESS (medium)
    Struct_140fe5e90_entry* entry = (Struct_140fe5e90_entry*)&self->unk54;  // src: GUESS (medium)
    do {
        --outer;
        char* q = (char*)entry;  // src: GUESS (low)
        int n = 6;  // src: GUESS (medium)
        do {
            NiPlane_ctor_f7430(q);
            q += 0x10;
            --n;
        } while (n);
        entry->unk60 = 0x3F;  // default value for each entry
        entry->unk64 = 0x3F;
        ++entry;
    } while (outer);
    *(long long*)((Struct_140fe5e90_self_2*)self)->unk134 = 0;  // reset runtime state
    *(long long*)((Struct_140fe5e90_self_2*)self)->unk13C = 0;
    *(long long*)((Struct_140fe5e90_self_2*)self)->unk144 = 0;
    *(long long*)((Struct_140fe5e90_self_2*)self)->unk14C = 0;
    *(long long*)((Struct_140fe5e90_self_2*)self)->unk154 = 0;
    *(long long*)((Struct_140fe5e90_self_2*)self)->unk15C = 0;
    *(long long*)((Struct_140fe5e90_self_2*)self)->unk164 = 0;
    *(long long*)((Struct_140fe5e90_self_2*)self)->unk16C = 0;
    *(long long*)((Struct_140fe5e90_self_2*)self)->unk174 = 0;
    *(long long*)((Struct_140fe5e90_self_2*)self)->unk17C = 0;
    *(long long*)((Struct_140fe5e90_self_2*)self)->unk184 = 0;
    *(long long*)((Struct_140fe5e90_self_2*)self)->unk18C = 0;
    self->unk40 = 0;
    self->unk198 = 0;
    self->unk1E4 = 0;
    *(long long*)((Struct_140fe5e90_self_2*)self)->unk1AC = -1;  // -1 marks the three slots as unset
    *(long long*)((Struct_140fe5e90_self_2*)self)->unk1B4 = -1;
    *(long long*)((Struct_140fe5e90_self_2*)self)->unk1BC = -1;
    return occlusion;  // src: GUESS (low)
}

// sub_140fe6d90  name: BSOcclusionBox::WithinFrustum  // src: LE_MAP (?WithinFrustum@BSOcclusionBox@@QAE_NABVNiCamera@@ABVNiFrustumPlanes@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140fe6d90 -- oriented-box vs view-frustum visibility test. `self` holds the frustum (its 8 corner points at +0x134,
// the view basis at +0x1c.. and half extents at +0x48/+0x4c/+0x50), `fr` the six clip planes (mask at +0x60), `obj` the
// oriented box/pyramid (centre +0xa0, axes +0x7c.., extents +0x154/+0x158, near/far +0x160/+0x164).
// 1) bail out when the target (virtual +0x160) rejects the centre;
// 2) for each enabled plane, cull the box if all 8 frustum corners are on the outer side;
// 3) otherwise project the 8 box corners into the frustum basis and compare the AABB against its half extents.
bool BSOcclusionBox::WithinFrustum(NiCamera* obj /* src: GUESS (medium) */, char* fr /* src: GUESS (medium) */) {
    SKD_FN(140fe6d90);
    bool ok = true;  // src: GUESS (medium)
    this->UpdateVertices();
    BSMultiBoundAABB* tgt = this->boundShape;  // src: GUESS (medium)
    // target rejects the box centre: no visibility
    if (tgt->GetWithinPoint(&obj->world.translate) != 0) return false;
    unsigned bit = 1;  // src: GUESS (medium)
    float* p = (float*)&((Struct_140fdb980*)fr)->unk08;  // src: GUESS (low)
    unsigned i = 0;  // src: GUESS (medium)
    do {
        if (!ok) return ok;
        if ((((Struct_140fe6d90_fr*)fr)->unk60 & bit) != 0) {
            ok = true;
            float* q = &this->cachedVertices[0].z;  // src: GUESS (low)
            unsigned j = 0;  // src: GUESS (medium)
            do {
                bool prev = !ok;  // src: GUESS (low)
                ok = false;
                if (prev) break;
                float nx = p[-2];  // src: GUESS (low)
                float ny = p[-1];  // src: GUESS (low)
                float nz = p[0];  // src: GUESS (low)
                float d = p[1];  // src: GUESS (low)
                ok = cmp3((nx * q[-2] + ny * q[-1] + nz * q[0]) - d) == 2;
                if (!ok) break;
                ok = cmp3((nx * q[1] + ny * q[2] + nz * q[3]) - d) == 2;
                if (!ok) break;
                ok = cmp3((nx * q[4] + ny * q[5] + nz * q[6]) - d) == 2;
                if (!ok) break;
                ok = cmp3((nx * q[7] + ny * q[8] + nz * q[9]) - d) == 2;
                j = j + 4;
                q = q + 12;
            } while (j < 8);
            ok = !ok;
        }
        i = i + 1;
        p = p + 4;
        bit = bit * 2;
    } while (i < 6);
    if (!ok) return ok;
    float e0 = obj->viewFrustum.fNear;  // src: GUESS (medium)
    float e1 = obj->viewFrustum.fFar;  // src: GUESS (medium)
    float cx = obj->world.translate.x - this->translation.x;  // src: GUESS (medium)
    float cy = obj->world.translate.y - this->translation.y;  // src: GUESS (medium)
    float cz = obj->world.translate.z - this->translation.z;  // src: GUESS (medium)
    float h0 = obj->viewFrustum.fTop;  // src: GUESS (low)
    float h1 = obj->viewFrustum.fRight;  // src: GUESS (low)
    float Bx = h0 * obj->world.rotate.entry[0][1];  // src: GUESS (low)
    float By = h0 * obj->world.rotate.entry[1][1];  // src: GUESS (low)
    float Bz = h0 * obj->world.rotate.entry[2][1];  // src: GUESS (low)
    float Cx = h1 * obj->world.rotate.entry[0][2];  // src: GUESS (low)
    float Cy = h1 * obj->world.rotate.entry[1][2];  // src: GUESS (low)
    float Cz = h1 * obj->world.rotate.entry[2][2];  // src: GUESS (low)
    float Ax = obj->world.rotate.entry[0][0];  // src: GUESS (low)
    float Ay = obj->world.rotate.entry[1][0];  // src: GUESS (low)
    float Az = obj->world.rotate.entry[2][0];  // src: GUESS (low)
    float minX = 3.4028234e+38f, maxX = -3.4028234e+38f;  // src: GUESS (medium)
    float minY = 3.4028234e+38f, maxY = -3.4028234e+38f;  // src: GUESS (medium)
    float minZ = 3.4028234e+38f, maxZ = -3.4028234e+38f;  // src: GUESS (medium)
    for (int ei = 0; ei < 2; ++ei) {  // src: GUESS (medium)
        float e = ei == 0 ? e1 : e0;  // src: GUESS (low)
        for (int k = 0; k < 4; ++k) {  // src: GUESS (medium)
            float sB = (k & 1) ? 1.0f : -1.0f;  // src: GUESS (low)
            float sC = (k & 2) ? 1.0f : -1.0f;  // src: GUESS (low)
            float px = cx + e * (Ax + sB * Bx + sC * Cx);  // src: GUESS (low)
            float py = cy + e * (Ay + sB * By + sC * Cy);  // src: GUESS (low)
            float pz = cz + e * (Az + sB * Bz + sC * Cz);  // src: GUESS (low)
            float X = px * ((Struct_140fe6d90_this*)this)->unk1C + py * ((Struct_140fe6d90_this*)this)->unk28 + pz * ((Struct_140fe6d90_this*)this)->unk34;  // src: GUESS (low)
            float Y = px * ((Struct_140fe6d90_this*)this)->unk20 + py * ((Struct_140fe6d90_this*)this)->unk2C + pz * ((Struct_140fe6d90_this*)this)->unk38;  // src: GUESS (low)
            float Z = px * ((Struct_140fe6d90_this*)this)->unk24 + py * ((Struct_140fe6d90_this*)this)->unk30 + pz * ((Struct_140fe6d90_this*)this)->unk3C;  // src: GUESS (low)
            if (X <= minX) minX = X;
            if (maxX <= X) maxX = X;
            if (Y <= minY) minY = Y;
            if (maxY <= Y) maxY = Y;
            if (Z <= minZ) minZ = Z;
            if (maxZ <= Z) maxZ = Z;
        }
    }
    float x0 = this->size.x;  // src: GUESS (medium)
    float y0 = this->size.y;  // src: GUESS (medium)
    float z0 = this->size.z;  // src: GUESS (medium)
    // AABB of projected box vs half extents
    if (x0 < minX || maxX < -x0 || y0 < minY || maxY < -y0 || z0 < minZ || maxZ < -z0) return false;
    return ok;
}

// sub_140fe7840  name: BSOcclusionBox::UpdateForViewPlanes  // src: LE_MAP (?UpdateForViewPlanes@BSOcclusionBox@@QAE_NABVNiPoint3@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140fe7840 -- portal-vs-frustum visibility update. Takes the portal's 8 box corners (param_1+0x134, 3 floats each) relative to the camera point `cam`,
// classifies the portal polygon's vertices (index list @+0x1c4, count @+0x1e4) against the active frustum planes (global plane array 14332de60, mask 14332dec0),
// clips polygon edges against the other planes to decide which edge bits (word @ (i/6)*0x70+0xb4, bit i%6) stay visible, then for each of the 6 box faces
// (face ids @+0x1ac) tests the face quad against the frustum (140fdb980) and sets its bit.
bool BSOcclusionBox::UpdateForViewPlanes(float* cam) {
    SKD_FN(140fe7840);
    float cx = cam[0], cy = cam[1], cz = cam[2];
    float v[24];
    unsigned oc[12];
    for (int i = 0; i < 8; i++) {
        v[i * 3 + 0] = ARRAY_ELEMENT(Struct_140fe7840_cachedVertices_el, (&this->cachedVertices[0]), i)->unk00 - cx;
        v[i * 3 + 1] = ARRAY_ELEMENT(Struct_140fe7840_y_el, (&this->cachedVertices[0].y), i)->unk00 - cy;
        v[i * 3 + 2] = ARRAY_ELEMENT(Struct_140fe7840_z_el, (&this->cachedVertices[0].z), i)->unk00 - cz;
    }
    for (int i = 0; i < 12; i++) oc[i] = 0;
    unsigned nv = this->hullLength;
    unsigned* idxs = this->hullIndex;
    unsigned p;
    bool allOutAny = false;
    for (p = 0; p < 6; p++) {
        if (!((g_InitStaticTableAndMasks_qword >> (p & 0x1f)) & 1)) continue;
        float* pl = &BSOcclusionShape_kAdjustedViewPlanes[p * 4];
        bool allOut = true;
        unsigned bit = 1u << p;
        for (unsigned i = 0; i < nv; i++) {
            unsigned k = idxs[i];
            if ((pl[0] * v[k * 3] + pl[1] * v[k * 3 + 1] + pl[2] * v[k * 3 + 2]) - pl[3] < 0.0f)
                oc[i] |= bit;
            else
                allOut = false;
        }
        if (allOut) {
            allOutAny = true;
            break;
        }
    }
    if (!allOutAny) {
        unsigned n = this->hullLength;
        unsigned i = 0;
        if (n != 0) {
            do {
                unsigned w = i / 6;
                unsigned bi = i - w * 6;
                unsigned j = (i + 1) % n;
                unsigned* word = (unsigned*)ARRAY_ELEMENT(Struct_140fe7840_this_el, ((Struct_140fe7840_this_h*)this)->unkB4, (unsigned long long)w);
                i++;
                if ((oc[i - 1] & oc[j]) == 0) {
                    unsigned diff = oc[j] ^ oc[i - 1];
                    bool inside = true;
                    if (diff != 0) {
                        unsigned k0 = idxs[i - 1], k1 = idxs[j];
                        float x0 = v[k0 * 3], y0 = v[k0 * 3 + 1], z0 = v[k0 * 3 + 2];
                        inside = false;
                        unsigned bitp = 1;
                        for (unsigned q = 0; q < 6 && !inside; q++, bitp <<= 1) {
                            if ((bitp & g_InitStaticTableAndMasks_qword) != 0 && (diff & bitp) != 0) {
                                float* pl = &BSOcclusionShape_kAdjustedViewPlanes[q * 4];
                                float nx = pl[0], ny = pl[1], nz = pl[2], d = pl[3];
                                float den = (v[k1 * 3] - x0) * nx + (v[k1 * 3 + 1] - y0) * ny + (v[k1 * 3 + 2] - z0) * nz;
                                if (den != 0.0f) {
                                    float t = ((ny * d - y0) * ny + (nx * d - x0) * nx + (nz * d - z0) * nz) / den;
                                    if (t < 0.0f || 1.0f < t) {
                                        inside = false;
                                    } else {
                                        inside = true;
                                        for (unsigned r = 0, rb = 1; r < 6 && inside; r++, rb <<= 1) {
                                            float* pr = &BSOcclusionShape_kAdjustedViewPlanes[r * 4];
                                            if ((rb & g_InitStaticTableAndMasks_qword) != 0 && r != q &&
                                                !((((v[k1 * 3 + 1] - y0) * t + y0) * pr[1] + ((v[k1 * 3] - x0) * t + x0) * pr[0] +
                                                   ((v[k1 * 3 + 2] - z0) * t + z0) * pr[2]) -
                                                      pr[3] >=
                                                  0.0f))
                                                inside = false;
                                        }
                                    }
                                }
                            }
                        }
                    }
                    unsigned b = 1u << (bi & 0x1f);
                    unsigned wv = *word;
                    if (inside)
                        wv = b | wv;
                    else
                        wv = ~b & wv;
                    *word = wv;
                } else {
                    *word = *word & ~(1u << (bi & 0x1f));
                }
                n = this->hullLength;
            } while (i < n);
        }
    }
    bool isVisible = false;
    int* faces = this->secondaryFacePlanes;
    unsigned* t = Table_BSOcclusionBox_UpdateFrustumPlanes;
    for (int f = 0; f < 6; f++, t += 6) {
        int id = faces[f];
        if (id != -1) {
            float q[12];
            unsigned k0 = t[-1], k1 = t[0], k2 = t[1], k3 = t[4];
            q[0] = v[k0 * 3];
            q[2] = v[k0 * 3 + 2];
            q[3] = v[k1 * 3];
            q[5] = v[k1 * 3 + 2];
            q[1] = v[k0 * 3 + 1];
            q[6] = v[k2 * 3];
            q[4] = v[k1 * 3 + 1];
            q[8] = v[k2 * 3 + 2];
            q[9] = v[k3 * 3];
            q[7] = v[k2 * 3 + 1];
            q[11] = v[k3 * 3 + 2];
            q[10] = v[k3 * 3 + 1];
            if (BSOcclusionShape_TestQuadVisible(BSOcclusionShape_kAdjustedViewPlanes, q, &p) != 0) {
                isVisible = true;
                unsigned* word = (unsigned*)ARRAY_ELEMENT(Struct_140fe7840_this_el, ((Struct_140fe7840_this_h*)this)->unkB4, (unsigned long long)(unsigned)(id >> 8));
                *word |= 1u << ((unsigned char)id & 0x1f);
            }
        }
    }
    return isVisible;
}

// sub_140fe82b0  name: BSOcclusionBox::~BSOcclusionBox  // src: COMMONLIB (vtable slot 0x0: ~BSOcclusionBox() override)
BSOcclusionBox* BSOcclusionBox::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140fe82b0);
    (*(void**)this) = BSOcclusionBox_vftable;
    BSMultiBoundAABB* boundShape = this->boundShape;
    if (boundShape)
        ((void (*)(void*, int))(*(BSMultiBoundAABB_vtbl**)(boundShape))->__vecDelDtor)(boundShape, 1);
    (*(void**)this) = NiRefObject_vftable;
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    if (flags & 1)
        operator_delete_sized(this, 0x1e8);
    return this;
}

// sub_140fe6640  name: BSOcclusionBox::GetVertices  // src: LE_MAP (?GetVertices@BSOcclusionBox@@QAEXPAVNiPoint3@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.9, 5.4 above the next one)
// sub_140fe6640: copy 0x60 bytes from self+0x134 to out (or zero-fill + EINVAL on bad args)
void BSOcclusionBox::GetVertices(void* out__p) {
    SKD_FN(140fe6640);
    Opaque_140fe6640_out* out /* src: GUESS (high) */ = (Opaque_140fe6640_out*)out__p;
    this->UpdateVertices();
    char* src = (char*)&this->cachedVertices[0];  // src: GUESS (medium) (0x134 sub-block of this)
    if (out) {
        if (src) {
            __m128i* dst = (__m128i*)out;  // src: GUESS (medium) (copy destination)
            const __m128i* srcVec = (const __m128i*)src;  // src: GUESS (medium) (copy source)
            // 0x60 bytes copied as six 16-byte unaligned moves
            _mm_storeu_si128(dst + 0, _mm_loadu_si128(srcVec + 0));
            _mm_storeu_si128(dst + 1, _mm_loadu_si128(srcVec + 1));
            _mm_storeu_si128(dst + 2, _mm_loadu_si128(srcVec + 2));
            _mm_storeu_si128(dst + 3, _mm_loadu_si128(srcVec + 3));
            _mm_storeu_si128(dst + 4, _mm_loadu_si128(srcVec + 4));
            _mm_storeu_si128(dst + 5, _mm_loadu_si128(srcVec + 5));
            return;
        }
        // bad source: zero-fill the output block
        crt_memset(out, 0, 0x60);
    }
    // EINVAL plus invalid-parameter handler
    *_errno() = 0x16;
    _invalid_parameter_noinfo();
}

// sub_140fe66d0  name: BSOcclusionBox::UpdateFrustumPlanes  // src: LE_MAP (?UpdateFrustumPlanes@BSOcclusionBox@@QAE_NABVNiCamera@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140fe66d0: prepares a box that hides what is behind it (BSOcclusionBox) for this camera: the planes around the space behind the box go
// through the box's outline as the camera sees it, and through the sides that face the camera. False if the box is no use at the moment.
// locals: src: GUESS (confidence: high) (named from their use)
bool BSOcclusionBox::UpdateFrustumPlanes(NiCamera* camera /* src: GUESS (high) */) {
    SKD_FN(140fe66d0);
    OcclusionBox* const box = (OcclusionBox*)((Struct_140fe66d0_self*)this);
    if (box->cullResult != kNotTested) return box->cullResult == kUsable;
    const Point3& eye = camera->world.translate;
    BSOcclusionBox_UpdateVertices(box);
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    ScrapHeap* const heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);
    ScreenPoint* const corners = (ScreenPoint*)heap->Allocate(8 * sizeof(ScreenPoint), 8);
    PutCornersOnScreen(box, camera, corners);
    BSUtilities::GenerateConvexHull2D(heap, 8, (int*)corners, &box->hullLength, (long long)box->hullIndex);
    if (box->hullLength > kLongestOutline) {
        heap->Deallocate((unsigned long long)corners);
        return false;
    }
    box->planes[0].activePlanes = 0;
    box->planes[1].activePlanes = 0;
    PlaneWriter writer(box);
    AddOutlinePlanes(box, eye, writer);
    AddSidesFacing(box, eye, writer);
    heap->Deallocate((unsigned long long)corners);
    return BSOcclusionBox_UpdateForViewPlanes((char*)box, (float*)&eye);
}

// sub_140fe6d30  name: BSOcclusionBox::GetFrustumPlanes  // src: LE_MAP (?GetFrustumPlanes@BSOcclusionBox@@QAE_NABVNiCamera@@AAVNiFrustumPlanes@@1@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140fe6d30 -- run 140fe66d0, then copy two sub-records (this+0x54, this+0xc4) into the caller buffers.
unsigned char BSOcclusionBox::GetFrustumPlanes(NiCamera* ctx /* src: GUESS (low) */, void* outA__p, void* outB__p) {
    SKD_FN(140fe6d30);
    Opaque_140fe6d30_outA* outA /* src: GUESS (medium) */ = (Opaque_140fe6d30_outA*)outA__p;
    Opaque_140fe6d30_outB* outB /* src: GUESS (medium) */ = (Opaque_140fe6d30_outB*)outB__p;
    unsigned char status = BSOcclusionBox_UpdateFrustumPlanes(this, ctx, outA, outB);  // src: GUESS (low)
    sub_140fe8200(outA, &this->frustumPlanes[0]);  // frustumPlanes[0] sits at 0x54
    sub_140fe8200(outB, ((Struct_140fe6d30_self*)this)->unkC4);
    return status;  // src: GUESS (low)
}

// sub_140fe7790  name: BSOcclusionBox::CompletelyWithinFrustum  // src: FO4_PDB (order: between 140fe5aa0 and 140fe8120; same size, bytes alike, no other candidate close; FO4 size 164, here 164)
char BSOcclusionBox::CompletelyWithinFrustum(void* record__p) {
    SKD_FN(140fe7790);
    Struct_140fe7790_self* self /* src: GUESS (medium) */ = (Struct_140fe7790_self*)this;
    Struct_140fe7790_record* record /* src: GUESS (medium) */ = (Struct_140fe7790_record*)record__p;
    int mask = record->unk60;  // src: GUESS (high) per-row enable bits
    int row = 0;  // src: GUESS (high) row index, 0..5
    float* recordValues = (float*)&record->unk08;  // src: GUESS (medium) 4 floats per row
    float* weights;  // src: GUESS (medium) 3 floats per entry
    int col;  // src: GUESS (high) column index, 0..7
    for (;;) {
        // Rows whose mask bit is clear are skipped entirely.
        if (!(((unsigned)mask >> row) & 1))
            goto skip;
        weights = &self->unk13C;
        for (col = 0; col < 8; ++col) {
            float s = (float)((float)((float)(recordValues[-2] * weights[0]) + (float)(recordValues[-1] * weights[1])) + (float)(recordValues[0] * weights[2])) - recordValues[1];  // src: GUESS (medium) dot product minus threshold
            if (s < 0.0f)
                return 0;
            weights += 3;
        }
    skip:
        ++row;
        recordValues += 4;
        if (row >= 6)
            return 1;
    }
}

// sub_140fe5cb0  name: BSOcclusionBox::CopyMembers  // src: FO4_PDB (order: between 140fe5aa0 and 140fe8120; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 54, here 54)
// sub_140fe5cb0: calls sub_140fdb610(a,b), copies a+0x48..0x50 dwords to b, sets b+0x44=1
unsigned int BSOcclusionBox::CopyMembers(void* dst__p) {
    SKD_FN(140fe5cb0);
    Struct_140fe5cb0_src* src /* src: GUESS (medium) */ = (Struct_140fe5cb0_src*)this;
    Struct_140fe5cb0_dst* dst /* src: GUESS (medium) */ = (Struct_140fe5cb0_dst*)dst__p;
    ((unsigned int (*)(void* a, void* b))sub_140fdb610)(src, dst);
    dst->unk48 = src->unk48;
    dst->unk4C = src->unk4C;
    unsigned int value = src->unk50;  // src: GUESS (medium)
    dst->unk50 = value;
    dst->unk44 = 1;  // flag set after the copy
    return value;  // src: GUESS (low)
}
