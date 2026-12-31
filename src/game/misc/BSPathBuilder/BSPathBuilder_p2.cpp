// BSPathBuilder: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPathBuilder.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSPathBuilder.cpp.
#include "types/Struct_141207fd0.h"
#include "types/_nested.h"
#include "types/Struct_141204a20.h"
#include "types/PathingRequest.h"
#include "types/NullPathBuilderTracker.h"
#include "types/BSPathingRequest.h"
#include "types/BSPathBuilder.h"
#include <intrin.h>
#include <stdint.h>
#include "types/BSPathingLocation.h"
#include "global_names.h"  // global names
#include "types/IPathBuilderTracker.h"
#include "types/Struct_141204a20_unk90_el.h"

namespace {
// Struct_141206750_base_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141206750_base_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_141206750_arr_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141206750_arr_el {
    unsigned char unk00[0x48];  // 00
};
}

namespace {
// Struct_1408e0290_a1_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1408e0290_a1_el {
    unsigned char unk00[0x38];  // 00
};
}

namespace {
// Struct_141206750_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141206750_rec {
    char* navmesh;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int triangleIndex;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_141206750_rec) == 0x18, "Struct_141206750_rec layout");
}

namespace {
// Struct_141206750_DAT_1420d41f8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141206750_DAT_1420d41f8 {
    unsigned char _pad_0[0x8];
    unsigned char isEnabled;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141206750_DAT_1420d41f8) == 0x9, "Struct_141206750_DAT_1420d41f8 layout");
}

namespace {
// Struct_141206750_DAT_14331c458: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141206750_DAT_14331c458 {
    float x;                        // 00  src: GUESS (low) (field of NiPoint3)
    float y;                        // 04  src: GUESS (low) (field of NiPoint3)
    float z;                        // 08  src: GUESS (low) (field of NiPoint3)
};
static_assert(sizeof(Struct_141206750_DAT_14331c458) == 0xC, "Struct_141206750_DAT_14331c458 layout");
}

namespace {
// Struct_141206750_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141206750_arr {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141206750_arr) == 0x18, "Struct_141206750_arr layout");
}

// Opaque_141206750_lastNode: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141206750_lastNode;

namespace {
// Struct_141207840_nextRec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141207840_nextRec {
    unsigned char _pad_0[0x2B];
    unsigned char flags;  // 2B  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_141207840_nextRec) == 0x30, "Struct_141207840_nextRec layout");
}
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" char DAT_1420d41f8[];
extern "C" char DAT_1420d40c0[];
extern "C" char DAT_1431ec8d8[];
extern "C" char DAT_14331c458[];
extern "C" char DAT_143350938[];
extern "C" char DAT_143350940[];
extern "C" char DAT_141abd2d8[];
extern "C" char vtbl_1418de280[];
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_141ac3430[];
extern "C" char vtbl_1418fc068[];
extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_1417e16e8[];
extern "C" long long* BSPathingRequest_GetSingleton(void);  // 1411cc020
extern "C" long long IPathBuilderTracker_Message(NullPathBuilderTracker* self, const char* fmt, ...);  // 141204450
extern "C" __int64 IPathBuilderTracker_Warning(NullPathBuilderTracker* self, void* firstVararg, ...);  // 141204480
extern "C" __int64 IPathBuilderTracker_Error(NullPathBuilderTracker* self, void* fmt, ...);  // 1412044c0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char BSTArrayBase_InitialReserve(void* self, void* functor, unsigned int n, unsigned int elemSize);  // 140ce09f0
extern "C" bool BSPathing_BuildStraightPath(void* self, float* startPos, float* goalPos, char* request, void* a5, char* a6);  // 1411be8f0
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(int* rec);  // 140ce2900
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void sub_1417b5d40(void);
extern "C" void* BSPathingLocation_ctor_b6600(void* dst, const void* src);  // 1411b6600
extern "C" void BSPathingLocation_dtor_b6ab0(void* self);  // 1411b6ab0
extern "C" void* BSPathingLocation_assign(void* self, const void* src);  // 1411b6ae0
extern "C" char* BSPathingLocation_ctor(char* out, char* src);  // 1411b66b0
extern "C" char* BSPathingLocation_ctor_b68b0(char* self, unsigned* srcData, char* a3);  // 1411b68b0
extern "C" void sub_14120a720(short a1, void* a2, char* a3, unsigned int a4, void* a5, unsigned int a6, void* a7,
                              char* a8);
extern "C" long long CheckEndLocationAgainstHighLevelPath(BSPathingRequest* self, char* a2, unsigned int index, void* pos, float radius);  // 14120a470
extern "C" char* PathSmootherRayCastUsePreferredTris_ctor(char* a, char* b);  // 14120aa80
extern "C" void IPathSmootherRayCast_dtor_0aaa0(void* a);  // 14120aaa0
extern "C" unsigned char BSPathing_PiecewiseSmoothPath(long long a1, long long a2, long long a3, long long a4, long long a5,
                                                       long long a6, long long a7, long long a8, long long a9);
extern "C" unsigned long long BSNavmesh_QNavmeshInfo(char* a);  // 1411deea0
extern "C" void* BSPathBuilder_ctor_03cd0(void* self, void* arLocation, unsigned int* arTangent);  // 141203cd0
extern "C" void BSTArray_RemoveRange_0a650(char* self, unsigned int idx, unsigned int count);  // 14120a650
namespace {

struct Functor {
    void* vtbl;
    void* array;
};

// BSScrapArray<T>
struct ScrapArr {
    void* allocator;                    // +0x00
    char* data;                         // +0x08
    unsigned capacity;                  // +0x10
    unsigned pad14;
    unsigned size;  // +0x18
    unsigned pad1c;  // sizeof 0x20

    __forceinline void Init(unsigned n, unsigned elemSize) {
        allocator = 0;
        data = 0;
        capacity = 0;
        BSTArrayBase_ctor((char*)&size);
        Functor f;
        f.vtbl = vtbl_1417efb40;
        f.array = this;
        BSTArrayBase_InitialReserve(&size, &f, n, elemSize);
        f.vtbl = vtbl_1417e1408;
    }
    __forceinline void Free() {
        if (data) {
            BSScrapArrayAllocator_Deallocate(this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
    }
};

// straight-line check filters: BSTSmallArray<{u32 flags; float a, b, c}, 4> + two flag words
struct LosFilters {
    int capacity;  // +0x00 (bit 31 = inline storage)
    int pad04;
    char storage[0x40];                 // +0x08 (heap: data pointer)
    unsigned size;                      // +0x48
    unsigned pad4c;
    unsigned flagA;                     // +0x50
    unsigned flagB;                     // +0x54
};

struct Loc {
    char raw[0x30];
};

struct Obj16 {
    void* vtbl;
    unsigned long long v;
};

__forceinline void* PassLogger(char* self) {
    if (((BSPathBuilder*)self)->request)
        return BSPathingRequest_GetSingleton();
    if (*(int*)BSPathBuilder_GetNullPathTracker_guard > _Init_thread_epoch) {
        crt_Init_thread_header((int*)BSPathBuilder_GetNullPathTracker_guard);
        if (*(int*)BSPathBuilder_GetNullPathTracker_guard == -1) {
            *(char**)g_NullPathBuilderTracker = NullPathBuilderTracker_vftable;
            crt_atexit(sub_1417b5d40);
            crt_Init_thread_footer((int*)BSPathBuilder_GetNullPathTracker_guard);
        }
    }
    return g_NullPathBuilderTracker;
}

__forceinline void TrimNodes(char* selfArg, unsigned origCount) {
    BSPathBuilder* self = (BSPathBuilder*)selfArg;
    Struct_141204a20* pr = (Struct_141204a20*)self->solution;
    while (pr->pathNodeCount != origCount) {
        BSTArray_RemoveRange_0a650((char*)&pr->pathNodes, (unsigned)pr->pathNodeCount - 1, 1);
        pr = self->solution;
    }
}

__forceinline char* LastNode(char* prArg) {
    Struct_141204a20* pr = (Struct_141204a20*)prArg;
    unsigned cnt = pr->pathNodeCount;
    if (!cnt)
        return 0;
    return (char*)&((Struct_141204a20_unk90_el*)pr->pathNodes)[(unsigned long long)(cnt - 1)];
}

}
namespace {
struct Rec;
}
extern "C" void* BSPathingLocation_ctor_b65c0(void* self);  // 1411b65c0
extern "C" void* BSPathingLocation_ctor_b6900(void* self, const void* pos, __int64 owner, unsigned short a4);  // 1411b6900
extern "C" unsigned char BSPathingLocation_HasNavMeshData(char* a);  // 1411b7080
extern "C" unsigned char BSPathingLocation_ResolveNavMeshInfo_b70b0(char* a);  // 1411b70b0
extern "C" unsigned BSPathing_FindClosestEdges(__int64 self, char* a2, int a3, __int64 a4);  // 1411b94c0
extern "C" unsigned char BSVirtualPathingNode_IsVirtualTeleportDoorNode(char* self);  // 141203bc0
extern "C" unsigned int BSPathBuilder_BuildPathToValidNavMeshTriangle(BSPathBuilder* self, char* req, char* out, __int64 a4, __int64 a5);  // 141207b30
extern "C" bool BSPathBuilder_FindExitPoint(BSPathBuilder* a1, char* a2, char* a3, void* a4);  // 141208bf0
extern "C" unsigned BSTArray_BSPathingLocation_BSScrapArrayAllocator_Add(char* self, void* a2);  // 14120a020
namespace {
struct Rec_141207840 {
    char data[0x38];
    __forceinline Rec_141207840() { BSPathingLocation_ctor_b65c0(this); }
    __forceinline Rec_141207840(const void* pos, __int64 a3, unsigned short a4) { BSPathingLocation_ctor_b6900(this, pos, a3, a4); }
    __forceinline ~Rec_141207840() { BSPathingLocation_dtor_b6ab0(this); }
};

struct NavItem {
    __int64 f0;
    unsigned short f8;
    unsigned short pad[7];
    float x;
    float y;
    float z;
};
}
extern "C" unsigned int BSPathingLocation_ClearTriangleData(void* a);  // 1411b7d80
extern "C" void BSVirtualPathingNode_UpdateNode(char* a);  // 141203b90

// sub_141206750  name: BSPathBuilder::AddNodesFromNavMesh  // src: LE_MAP (?AddNodesFromNavMesh@BSPathBuilder@@AAE?AW4ADD_NODES_FROM_NAVMESH_RESULT@1@AAVBSPathingLocation@@0IIABV?$BSTScrapHashMap@IV?$BSTSmartPointer@VBSNavmesh@@UBSTSmartPointerIntrusiveRefCount@@@@@@@Z, matched by unique string "Last triangle center is NOT within goal radius, ...")
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141206750: BSPathBuilder -- build a navmesh path for request this (+0x08 BSPathingRequest, +0x10 BSPathingSolution
// with the node array {data, capacity, size} at +0x90 (0x48-byte nodes)). Args: start/goal locations (a2, a3), a4, a5
// (goal mode / radius index, passed to the radius tests), a6.
// Optionally (setting at 0x1420d4200) first tries a straight-line check (line-of-sight with triangle-flag filters).
// Otherwise runs up to clamp(request+0xb8, 1, 5) passes: gather navmeshes (sub_14120a720), triangle search
// (sub_141209ab0), then the path smoother (sub_1411bef90); the end node is tested against the goal radius
// (sub_14120a470). Returns 0 = path complete, 1 = incomplete (allowed), 2 = failed, -1 = not finished.
// Every step logs through the path-builder tracker (sub_14120a5c0; info 450, warning 480, error 4c0).
int BSPathBuilder::AddNodesFromNavMesh(float* start, float* goal, unsigned int aiFirstVirtualNodeIndex /* name src: FO4_PDB */, unsigned int aiLastVirtualNodeIndex /* name src: FO4_PDB */, char* aspLoadedNavmeshes /* name src: FO4_PDB */) {
    SKD_FN(141206750);
    int result = -1;  // src: GUESS (medium) (return code, -1 = not finished)

    if (((Struct_141206750_DAT_1420d41f8*)Setting_bUseStraightLineCheckFirst_Pathfinding)->isEnabled) {
        PathingRequest* req = this->request;  // src: GUESS (medium) (BSPathingRequest, cast to bytes)
        if (!(req->restrictions).avoidNodeArray && !(req->goal.location.clientData & 0xc)) {
            IPathBuilderTracker_Message((NullPathBuilderTracker*)(this->GetNullPathTracker()), "Running straight-line check first");
            LosFilters filters;  // src: GUESS (medium) (line-of-sight filter storage)
            filters.capacity = 0x80000000;
            BSTArrayBase_ctor((char*)&filters.size);
            *(unsigned long long*)&filters.flagA = 0;
            req = this->request;
            unsigned flags = req->actorAttributes.data;  // src: GUESS (medium) (request flag word)
            unsigned char bit4clear = (unsigned char)(~(flags >> 4)) & 1;  // src: GUESS (low) (flag bit 4)
            filters.flagA = bit4clear ? 0x200 : 0;
            filters.flagB = (flags & 0x60) == 0 ? 0x200 : 0;
            if (!bit4clear && (flags & 0x60)) {
                Functor f;
                f.vtbl = vtbl_1418de280;
                f.array = &filters;
                unsigned idx = BSTArrayBase_AddUninitialized(&filters.size, &f, (unsigned)filters.capacity & 0x7fffffff, 0x10);  // src: GUESS (medium) (new filter entry index)
                f.vtbl = vtbl_1417e1408;
                char* base = filters.capacity >= 0 ? *(char**)filters.storage : filters.storage;  // src: GUESS (medium) (entry array base)
                unsigned* e = (unsigned*)&((Struct_141206750_base_el*)base)[(unsigned long long)idx];  // src: GUESS (medium) (filter entry)
                e[0] = 0x200;
                e[1] = 0x3f800000;
                e[2] = 0x3f800000;
                e[3] = 0x3f800000;
                req = this->request;
            }
            if (req->actorAttributes.radius > *(float*)fPathingLargeActorRadius_Pathfinding)
                filters.flagB |= 0x10;
            Functor adapter;  // src: GUESS (medium) (line-of-sight adapter)
            adapter.vtbl = vtbl_141ac3430;
            adapter.array = &filters;
            bool ok = BSPathing_BuildStraightPath(*(char**)BSPathing_pInstance, start, goal, (char*)req, &adapter, (char*)this->solution);  // src: GUESS (medium) (straight-line result)
            adapter.vtbl = vtbl_1418fc068;
            if (filters.capacity < 0 || *(char**)filters.storage) {
                BSTSmallArrayHeapAllocatorCore_Deallocate(&filters.capacity);
                filters.size = 0;
            }
            BSTArrayBase_dtor_e0ca0(&filters.size);
            NullPathBuilderTracker* lg = (NullPathBuilderTracker*)this->GetNullPathTracker();  // src: GUESS (medium) (tracker for logging)
            if (ok) {
                IPathBuilderTracker_Message(lg, "Straight-line check succeeded");
                return 0;
            }
            IPathBuilderTracker_Message(lg, "Straight-line check failed, using navmesh search");
        }
    }

    IPathBuilderTracker_Message((NullPathBuilderTracker*)(this->GetNullPathTracker()), "Running navmesh search");
    ScrapArr A;  // src: GUESS (medium) (triangle/node array A)
    A.Init(0x20, 0x18);
    unsigned short passes = this->request->searchParameters.retryCount;  // src: GUESS (medium) (pass count from request)
    if (passes > 5)
        passes = 5;
    else if (passes < 1)
        passes = 1;
    ScrapArr B;  // src: GUESS (medium) (navmesh list)
    B.Init(this->solution->virtualNodeCount, 8);

    unsigned char done = 0;  // src: GUESS (medium) (search finished flag)
    for (unsigned short pass = 0; pass < passes; ++pass) {  // src: GUESS (high) (loop counter)
        if (done)
            break;
        IPathBuilderTracker_Message((NullPathBuilderTracker*)(PassLogger((char*)this)), "Pass %d of %d", (unsigned)pass, (unsigned)passes);
        ScrapArr C;  // src: GUESS (medium) (triangle array)
        C.Init(0x20, 0x20);
        ScrapArr D;  // src: GUESS (medium) (secondary array)
        D.Init(0x20, 0x18);
        Loc s, g;  // src: GUESS (low) (start/goal locations)
        BSPathingLocation_ctor_b6600(&s, start);
        BSPathingLocation_ctor_b6600(&g, goal);
        unsigned char doSmooth = 1;  // src: GUESS (medium) (run path smoother)
        sub_14120a720(pass, &B, (char*)this->solution, aiFirstVirtualNodeIndex, start, aiLastVirtualNodeIndex, goal, aspLoadedNavmeshes);
        if (B.size == 0) {
            result = 2;
            doSmooth = 0;
            IPathBuilderTracker_Error((NullPathBuilderTracker*)this->GetNullPathTracker(), "Search did not find any loaded navmeshes to use for detailed path");
            done = 1;
        } else {
            bool ok = this->RunNavMeshSearch(start, goal, (Struct_1411fee00*)&A, (NavmeshPathResult*)(&C), (long long)&D, (Struct_1411ff100*)&B);  // src: GUESS (medium) (triangle search result)
            unsigned nTri = C.size;  // src: GUESS (medium) (triangle count)
            ((NullPathBuilderTracker*)this->GetNullPathTracker())->Message((long long)(ok ? "Triangle search succeeded and returned %d triangles" : "Triangle search failed, but returned %d triangles"), nTri);
            unsigned char giveUp;  // src: GUESS (medium) (stop searching)
            if (C.size) {
                Loc last;  // src: GUESS (medium) (last triangle center)
                BSPathingLocation_ctor(last.raw, C.data + (unsigned long long)(C.size - 1) * 0x20);
                if (ok) {
                    giveUp = done;
                } else {
                    long long r = CheckEndLocationAgainstHighLevelPath(this->request, (char*)this->solution, aiLastVirtualNodeIndex, &last, 256.0f);  // src: GUESS (medium) (goal radius test result)
                    if (r == 2) {
                        BSPathingLocation_assign(&g, &last);
                        IPathBuilderTracker_Message((NullPathBuilderTracker*)(this->GetNullPathTracker()), "Incomplete triangle path ends within goal radius, will attempt to smooth it");
                        giveUp = done;
                    } else if (r == 1) {
                        IPathBuilderTracker_Message((NullPathBuilderTracker*)(this->GetNullPathTracker()), "Incomplete triangle path is close to goal radius, will attempt to smooth it");
                        giveUp = done;
                    } else if (pass) {
                        giveUp = 1;
                        IPathBuilderTracker_Error((NullPathBuilderTracker*)this->GetNullPathTracker(),
                                                  "Triangle search failed and incomplete path ends too far from goal point");
                    } else {
                        doSmooth = 0;
                        IPathBuilderTracker_Warning((NullPathBuilderTracker*)this->GetNullPathTracker(), "Triangle Search failed, will try to use more navmeshes");
                        giveUp = done;
                    }
                }
                BSPathingLocation_dtor_b6ab0(&last);
            } else {
                doSmooth = 0;
                if (pass) {
                    result = 2;
                    IPathBuilderTracker_Error((NullPathBuilderTracker*)this->GetNullPathTracker(), "Triangle search failed and returned 0 triangles");
                    giveUp = 1;
                } else {
                    IPathBuilderTracker_Warning((NullPathBuilderTracker*)this->GetNullPathTracker(),
                                                "Triangle Search failed and returned 0 triangles, will try to use more navmeshes");
                    giveUp = 0;
                }
            }
            if (giveUp)
                done = 1;
            else
                done = ((int)pass == (int)passes - 1) ? 1 : 0;
        }

        if (doSmooth) {
            IPathBuilderTracker_Message((NullPathBuilderTracker*)(this->GetNullPathTracker()), "Running Pathsmoother");
            unsigned origCount = this->solution->pathNodeCount;  // src: GUESS (medium) (node count before smoothing)
            unsigned badBefore = A.size;  // src: GUESS (medium) (bad node count before smoothing)
            char tmp[8];  // src: GUESS (low) (scratch for path request)
            ((BSPathingRequest*)this->request)->FillPathingRecord((Struct_1411cbfd0*)tmp);
            Obj16 x;  // src: GUESS (low) (smoother context)
            PathSmootherRayCastUsePreferredTris_ctor((char*)&x, tmp);
            unsigned char smoothOk = BSPathing_PiecewiseSmoothPath((long long)*(char**)BSPathing_pInstance, (long long)this->request,  // src: GUESS (medium) (smoother result)
                                                              (long long)this->solution, (long long)&x, (long long)&s,
                                                              (long long)&g, (long long)&A, (long long)&C, (long long)&D);
            IPathSmootherRayCast_dtor_0aaa0(&x);
            if (smoothOk) {
                IPathBuilderTracker_Message((NullPathBuilderTracker*)(this->GetNullPathTracker()), "Path Smoothing completed");
            } else {
                unsigned bad = A.size;  // src: GUESS (medium) (bad node count)
                IPathBuilderTracker_Warning((NullPathBuilderTracker*)this->GetNullPathTracker(), "Path Smoothing failed and returned %d bad nodes", bad);
            }
            Struct_141204a20* pr = this->solution;  // src: GUESS (medium) (solution node array owner)
            if (pr->pathNodeCount > 1) {
                if (CheckEndLocationAgainstHighLevelPath(this->request, (char*)pr, aiLastVirtualNodeIndex, LastNode((char*)pr), 0.0f) == 2) {
                    result = 0;
                    done = 1;
                    if (!smoothOk)
                        IPathBuilderTracker_Message((NullPathBuilderTracker*)(this->GetNullPathTracker()), "End of smoothed path is within goal radius, path completed");
                } else if (done || (pass != 0 && A.size <= badBefore)) {
                    done = 1;
                    if (*(unsigned char*)&this->request->searchParameters.flags & 1) {
                        result = 1;
                        IPathBuilderTracker_Warning((NullPathBuilderTracker*)this->GetNullPathTracker(),
                                                    "End of smoothed path is NOT within goal radius, path is incomplete");
                    } else {
                        TrimNodes((char*)this, origCount);
                        result = 2;
                        IPathBuilderTracker_Error((NullPathBuilderTracker*)this->GetNullPathTracker(),
                                                  "End of smoothed path is NOT within goal radius, and incomplete paths are not "
                                                  "allowed, path failed");
                    }
                } else {
                    done = 0;
                    TrimNodes((char*)this, origCount);
                    IPathBuilderTracker_Message((NullPathBuilderTracker*)(this->GetNullPathTracker()), "Trying the search again");
                }
            } else if (done) {
                if ((*(unsigned char*)&this->request->searchParameters.flags >> 2) & 1) {
                    Struct_141206750_arr* arr = (Struct_141206750_arr*)&pr->pathNodes;  // src: GUESS (medium) (node array {data, capacity, size})
                    for (unsigned i = 0; i < C.size; ++i) {  // src: GUESS (high) (loop counter)
                        Struct_141206750_rec* rec = (Struct_141206750_rec*)(C.data + ((unsigned long long)i << 5));  // src: GUESS (medium) (triangle record)
                        unsigned long long tri = BSNavmesh_QNavmeshInfo(rec->navmesh);  // src: GUESS (low) (triangle handle)
                        Loc loc;  // src: GUESS (low) (triangle center)
                        BSPathingLocation_ctor_b68b0(loc.raw, &rec->triangleIndex, (char*)tri);
                        Loc tmpLoc;  // src: GUESS (low) (scratch location)
                        void* p = BSPathingLocation_ctor_b6600(&tmpLoc, &loc);  // src: GUESS (low) (copied location)
                        float zx = ((Struct_141206750_DAT_14331c458*)NiPoint3_ZERO)->x;  // src: GUESS (medium) (zero point x)
                        float zy = ((Struct_141206750_DAT_14331c458*)NiPoint3_ZERO)->y;  // src: GUESS (medium) (zero point y)
                        float zz = ((Struct_141206750_DAT_14331c458*)NiPoint3_ZERO)->z;  // src: GUESS (medium) (zero point z)
                        Functor f;  // src: GUESS (medium) (node array allocator)
                        f.vtbl = vtbl_1417e16e8;
                        f.array = arr;
                        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&arr->count, &f, arr->capacity, 0x48);  // src: GUESS (medium) (new node index)
                        f.vtbl = vtbl_1417e1408;
                        if (idx != 0xffffffffu) {
                            Loc tmp2;  // src: GUESS (low) (scratch location)
                            BSPathingLocation* q = (BSPathingLocation*)BSPathingLocation_ctor_b6600(&tmp2, p);  // src: GUESS (low) (copied location)
                            float pt[3];  // src: GUESS (medium) (zero point)
                            pt[0] = zx;
                            pt[1] = zy;
                            pt[2] = zz;
                            BSPathBuilder_ctor_03cd0((char*)&((Struct_141206750_arr_el*)(*(char**)arr))[(unsigned long long)idx], q, (unsigned int*)pt);
                            BSPathingLocation_dtor_b6ab0(q);
                        }
                        BSPathingLocation_dtor_b6ab0(p);
                        BSPathingLocation_dtor_b6ab0(&loc);
                    }
                    pr = this->solution;
                    if (pr->pathNodeCount <= 1) {
                        result = 2;
                        IPathBuilderTracker_Error((NullPathBuilderTracker*)this->GetNullPathTracker(), "No triangle path, Smoothing Failed");
                    } else {
                        Opaque_141206750_lastNode* lastNode = (Opaque_141206750_lastNode*)LastNode((char*)pr);  // src: GUESS (medium) (last path node)
                        IPathBuilderTracker_Warning((NullPathBuilderTracker*)this->GetNullPathTracker(),
                                                    "Smoothing failed but request allows ignoring it, using triangle centers");
                        if (CheckEndLocationAgainstHighLevelPath(this->request, (char*)this->solution, aiLastVirtualNodeIndex, lastNode, 0.0f) == 2) {
                            result = 0;
                            IPathBuilderTracker_Message((NullPathBuilderTracker*)(this->GetNullPathTracker()), "Last triangle center is within goal radius, path succeeded");
                        } else if (*(unsigned char*)&this->request->searchParameters.flags & 1) {
                            result = 1;
                            IPathBuilderTracker_Warning((NullPathBuilderTracker*)this->GetNullPathTracker(),
                                                        "Last triangle center is NOT within goal radius, path incomplete");
                        } else {
                            TrimNodes((char*)this, origCount);
                            result = 2;
                            IPathBuilderTracker_Error((NullPathBuilderTracker*)this->GetNullPathTracker(),
                                                      "Last triangle center is NOT within goal radius, and incomplete paths are "
                                                      "not allowed, path failed");
                        }
                    }
                } else {
                    result = 2;
                    IPathBuilderTracker_Error((NullPathBuilderTracker*)this->GetNullPathTracker(), "Smoothing Failed, no more attempts");
                }
            }
        }
        BSPathingLocation_dtor_b6ab0(&g);
        BSPathingLocation_dtor_b6ab0(&s);
        D.Free();
        C.Free();
    }
    B.Free();
    A.Free();
    return result;
}

// sub_141207840  name: BSPathBuilder::BuildPathFromNavMeshSearchGoal  // src: LE_MAP (?BuildPathFromNavMeshSearchGoal@BSPathBuilder@@AAE?AW4RAYCASTPATH_RESULT@@IAAV?$BSScrapArray@VBSPathingLocation@@@@AAV?$BSScrapArray@UBSNavmeshEdgeLocation@@@@@Z, matched by unique string "Could not find a valid goal triangle for the sea...")
// sub_141207840: validates and resolves a navmesh pathfinding goal location
unsigned int BSPathBuilder::BuildPathFromNavMeshSearchGoal(unsigned int goalIndex /* src: GUESS (medium) */, char* outResult /* src: GUESS (medium) */, __int64 resultList__p /* src: GUESS (low) */) {
    clib::BSScrapArray<void>* resultList = (clib::BSScrapArray<void>*)resultList__p;
    SKD_FN(141207840);
    Struct_141204a20* navData = this->solution;  // src: GUESS (medium)
    int storageFlag = navData->virtualNodeCapacity;  // src: GUESS (low)
    char* dataBase = (char*)&navData->virtualNodes;  // src: GUESS (low)
    char* items = dataBase;  // src: GUESS (low)
    if (storageFlag >= 0)
        items = *(char**)dataBase;
    Struct_141207fd0* goal = (Struct_141207fd0*)&((Struct_1408e0290_a1_el*)items)[goalIndex];  // src: GUESS (medium)

    if (goalIndex != (unsigned int)((int)navData->virtualNodeCount - 1)) {
        if (storageFlag >= 0)
            dataBase = (char*)navData->virtualNodes;
        Struct_141207840_nextRec* nextRec = (Struct_141207840_nextRec*)&((Struct_1408e0290_a1_el*)dataBase)[(goalIndex + 1)];  // src: GUESS (medium)
        if ((int)goalIndex < navData->lastLoadedVirtualNodeIndex) {
            if ((nextRec->flags & 2) != 0) {
                Rec_141207840 tmp;
                if (BSPathBuilder_FindExitPoint(this, (char*)goal, (char*)nextRec, &tmp)) {
                    BSPathingLocation_assign(goal, &tmp);
                    BSTArray_BSPathingLocation_BSScrapArrayAllocator_Add(outResult, &tmp);
                    return 1;
                }
            }
        } else {
            if (!BSVirtualPathingNode_IsVirtualTeleportDoorNode((char*)goal)) {
                Rec_141207840 tmp;
                if (BSPathBuilder_FindExitPoint(this, (char*)goal, (char*)nextRec, &tmp)) {
                    BSPathingLocation_assign(goal, &tmp);
                    BSTArray_BSPathingLocation_BSScrapArrayAllocator_Add(outResult, &tmp);
                    return 1;
                }
            }
        }
    }

    if (((unsigned char)goal->locationFlags & 2) == 0 && this->solution->isIncomplete == 0) {
        NullPathBuilderTracker* msg = (NullPathBuilderTracker*)this->GetNullPathTracker();  // src: GUESS (confidence: low) (read off the code: msg -> NullPathBuilderTracker)
        IPathBuilderTracker_Error(msg, "Could not find a valid goal triangle for the search");
        return 2;
    }

    if (!BSPathingLocation_ResolveNavMeshInfo_b70b0((char*)goal))
        return 2;

    if (!BSPathingLocation_HasNavMeshData((char*)goal)) {
        NullPathBuilderTracker* msg = (NullPathBuilderTracker*)this->GetNullPathTracker();
        IPathBuilderTracker_Warning(msg, "Goal location is not on the navmesh");
        unsigned int navResult = BSPathing_FindClosestEdges((*(__int64*)&BSPathing_pInstance), (char*)goal, 10, (__int64)resultList);  // src: GUESS (medium)
        if (navResult != 1) {
            if (navResult != 2)
                return 2;
            unsigned int idx = 0;  // src: GUESS (medium)
            unsigned int count = resultList->size;  // src: GUESS (medium)
            if (count != 0) {
                NavItem* navItems = (NavItem*)resultList->data;  // src: GUESS (medium)
                float bx = goal->unk00;  // src: GUESS (low)
                float by = goal->unk04;  // src: GUESS (low)
                float bz = goal->unk08;  // src: GUESS (low)
                float r = this->request->goal.goalRadius;  // src: GUESS (low)
                do {
                    NavItem* cur = &navItems[idx];  // src: GUESS (medium)
                    float dz = bz - cur->z;
                    float dy = by - cur->y;
                    float dx = bx - cur->x;
                    if ((dx * dx + dy * dy) < (r * r) && dz > -64.0f && dz < 180.0f) {
                        Rec_141207840 tmp(&cur->x, navItems[idx].f0, navItems[idx].f8);
                        BSTArray_BSPathingLocation_BSScrapArrayAllocator_Add(outResult, &tmp);
                        return 1;
                    }
                    ++idx;
                } while (idx < count);
            }
            return BSPathBuilder_BuildPathToValidNavMeshTriangle(this, (char*)goal, outResult, 0, (__int64)resultList);
        }
    }

    BSTArray_BSPathingLocation_BSScrapArrayAllocator_Add(outResult, goal);
    return 1;
}

// sub_141204c80  name: BSPathBuilder::UpdatePathMoveToHigh  // src: LE_MAP (?UpdatePathMoveToHigh@BSPathBuilder@@QAE?AW4UPDATE_DETAILED_PATH_RESULT@BSPathing@@I@Z, matched by call graph: the one unmatched caller of a matched callee)
// sub_141204c80: range-guarded element teardown over a1->[0x10] array (0x38-byte stride), then final check.
int BSPathBuilder::UpdatePathMoveToHigh(unsigned int index /* src: GUESS (medium) */) {
    SKD_FN(141204c80);
    unsigned int loIndex = 0xFFFFFFFFu;  // src: GUESS (medium) first matching entry index
    unsigned int hiIndex = 0xFFFFFFFFu;  // src: GUESS (medium) last matching entry index
    if (!this->FindLoadedNodeIndices(index, &loIndex, (int*)&hiIndex))
        return 0;
    Struct_141204a20* entryBase = this->solution;  // src: GUESS (medium) element array owner
    for (unsigned int i = 0; i < entryBase->virtualNodeCount; ++i) {  // src: GUESS (low) loop counter
        char* data = (char*)&entryBase->virtualNodes;  // src: GUESS (medium) element storage
        if (entryBase->virtualNodeCapacity >= 0)
            data = *(char**)data;
        BSPathingLocation_ClearTriangleData(data + (size_t)i * 0x38);
        entryBase = this->solution;
    }
    unsigned int idx = loIndex;  // src: GUESS (low) range iterator
    int hi = hiIndex;  // src: GUESS (low) range upper bound
    for (; (int)idx <= hi; ++idx) {
        Struct_141204a20* base = this->solution;  // src: GUESS (low) reloaded array owner
        char* elems = (char*)&base->virtualNodes;  // src: GUESS (low) element storage
        if (base->virtualNodeCapacity >= 0)
            elems = *(char**)elems;
        BSVirtualPathingNode_UpdateNode(elems + (size_t)idx * 0x38);
    }
    unsigned char built = this->BuildDetailedPath(index);  // src: GUESS (medium) rebuild result
    unsigned int result = 2;  // src: GUESS (medium) success code
    if (!built)
        result = 0xFFFFFFFFu;
    return result;
}
