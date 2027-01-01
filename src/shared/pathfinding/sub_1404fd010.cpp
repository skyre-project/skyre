// name: PathBuilderFlight::BuildFlightHoverPath  // src: LE_MAP (?BuildFlightHoverPath@PathBuilderFlight@@YA_NABV?$BSTSmartPointer@VPathingRequestFlyHover@@UBSTSmartPointerIntrusiveRefCount@@@@ABV?$BSTSmartPointer@VBSPathingSolution@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1404fd010: flight path builder step: for each start point and landing offset, snap to the ground height, check the path (sub_140501a40) and append the path nodes; debug lines when the actor is selected (asm-checked block by block).
#include "types/BSPathingLocation.h"
#include "types/BSPathingLocation.h"
#include "types/BSPathingSolution.h"
#include "types/NiRefObject.h"
#include "types/Actor.h"
#include "types/_nested.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1404fd010_v101: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404fd010_v101 {
    unsigned char _pad_0[0x8];
    unsigned int virtualNodes;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404fd010_v101) == 0xC, "Struct_1404fd010_v101 layout");
}

namespace {
// Struct_1404fd010_v134: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404fd010_v134 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404fd010_v134) == 0xC, "Struct_1404fd010_v134 layout");
}

namespace {
// Struct_1404fd010_v135: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404fd010_v135 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404fd010_v135) == 0xC, "Struct_1404fd010_v135 layout");
}

namespace {
// Struct_1404fd010_v136: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404fd010_v136 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404fd010_v136) == 0xC, "Struct_1404fd010_v136 layout");
}

namespace {
// Struct_1404fd010_v137: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404fd010_v137 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404fd010_v137) == 0xC, "Struct_1404fd010_v137 layout");
}

namespace {
// Struct_1404fd010_v15: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404fd010_v15 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404fd010_v15) == 0xC, "Struct_1404fd010_v15 layout");
}

namespace {
// Struct_1404fd010_v32: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404fd010_v32 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char startLocation[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404fd010_v32) == 0x18, "Struct_1404fd010_v32 layout");
}

namespace {
// Struct_1404fd010_v33: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404fd010_v33 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404fd010_v33) == 0xC, "Struct_1404fd010_v33 layout");
}

namespace {
// Struct_1404fd010_v43: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404fd010_v43 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404fd010_v43) == 0xC, "Struct_1404fd010_v43 layout");
}

namespace {
// Struct_1404fd010_v87: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404fd010_v87 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404fd010_v87) == 0xC, "Struct_1404fd010_v87 layout");
}

namespace {
// Struct_1404fd010_v92: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404fd010_v92 {
    unsigned char _pad_0[0x8];
    unsigned int virtualNodes;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404fd010_v92) == 0xC, "Struct_1404fd010_v92 layout");
}

namespace {
// Struct_1404fd010_refObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404fd010_refObj {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404fd010_refObj) == 0x1B, "Struct_1404fd010_refObj layout");
}

namespace {
// Struct_1404fd010_v5: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404fd010_v5 {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (medium)
    unsigned char _pad_1B[0x2D];
    float angleX;                        // 48  src: GUESS (medium)
    float angleY;                        // 4C  src: GUESS (medium)
    float angleZ;                        // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404fd010_v5) == 0x54, "Struct_1404fd010_v5 layout");
}

namespace {
// Struct_1404fd010_v80: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404fd010_v80 {
    unsigned char _pad_0[0x88];
    unsigned long long unk88;           // 88
    char* pathNodes;                        // 90  src: GUESS (medium)
    unsigned char _pad_98[0x8];
    unsigned int pathNodeCount;  // A0  src: GUESS (medium)
    unsigned char _pad_A4[0x4];
};
static_assert(sizeof(Struct_1404fd010_v80) == 0xA8, "Struct_1404fd010_v80 layout");
}

namespace {
// Struct_1404fd010_v94: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404fd010_v94 {
    unsigned char _pad_0[0x8];
    char* buffer;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x68];
    unsigned int count;  // 78  src: GUESS (medium)
    unsigned char _pad_7C[0x4];
};
static_assert(sizeof(Struct_1404fd010_v94) == 0x80, "Struct_1404fd010_v94 layout");
}

namespace {
// Struct_1404fd010_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404fd010_v12 {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char startLocation[0x38];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char goal[0xF0];          // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* goals;                       // 138  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404fd010_v12) == 0x140, "Struct_1404fd010_v12 layout");
}

namespace {
// Struct_1404fd010_v121: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404fd010_v121 {
    unsigned char _pad_0[0x18];
    float baseZ;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x28];
    float heightTolerance;  // 44  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404fd010_v121) == 0x48, "Struct_1404fd010_v121 layout");
}

// BSPathingGoal in sub_1404fd010: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_1404fd010_v40: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404fd010_v40 {
    unsigned char _pad_0[0x58];
    unsigned char goalLocation[0x2B];          // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char flags;                // 83  src: GUESS (low)
};
static_assert(sizeof(Struct_1404fd010_v40) == 0x84, "Struct_1404fd010_v40 layout");
}

namespace {
// Struct_1404fd010_v44: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404fd010_v44 {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404fd010_v44) == 0x18, "Struct_1404fd010_v44 layout");
}

namespace {
// Struct_1404fd010_v50: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404fd010_v50 {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404fd010_v50) == 0x18, "Struct_1404fd010_v50 layout");
}

namespace {
// Struct_1404fd010_v63: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404fd010_v63 {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404fd010_v63) == 0x18, "Struct_1404fd010_v63 layout");
}

namespace {
// Struct_1404fd010_v72: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404fd010_v72 {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404fd010_v72) == 0x18, "Struct_1404fd010_v72 layout");
}

namespace {
// Struct_1404fd010_v76: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404fd010_v76 {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x50];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char goalLocation[0x8];           // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float goalZ;                        // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404fd010_v76) == 0x64, "Struct_1404fd010_v76 layout");
}

namespace {
// Struct_1404fd010_v91: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404fd010_v91 {
    int capacity;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x74];
    unsigned int count;  // 78  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404fd010_v91) == 0x7C, "Struct_1404fd010_v91 layout");
}

// Opaque_1404fd010_v38: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404fd010_v38;

// Opaque_1404fd010_v56: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404fd010_v56;

namespace {
// Struct_1404fd010_a1_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1404fd010_a1::unk00; class not known)
struct Struct_1404fd010_a1_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
    unsigned char _pad_18[0x40];
    unsigned char unk58[0x8];  // 58  src: SHAPE (embedded object: address only)
    unsigned char _pad_60[0x60];
    float unkC0;  // C0
    unsigned char _pad_C4[0x3C];
    unsigned char unk100[0x8];          // 100  src: SHAPE (embedded object: address only)
    unsigned long long unk108;          // 108
    float unk110;                       // 110
    unsigned char _pad_114[0x34];
    unsigned int unk148;  // 148
    unsigned char _pad_14C[0x4];
};
static_assert(sizeof(Struct_1404fd010_a1_unk00) == 0x150, "Struct_1404fd010_a1_unk00 layout");
}

namespace {
// Struct_1404fd010_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404fd010_a1 {
    Struct_1404fd010_a1_unk00* request;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404fd010_a1) == 0x8, "Struct_1404fd010_a1 layout");
}

namespace {
// Struct_1404fd010_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404fd010_elem {
    unsigned char _pad_0[0x8];
    float offsetX;                        // 08  src: GUESS (medium)
    float offsetY;                        // 0C  src: GUESS (medium)
    float offsetZ;                        // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1404fd010_elem) == 0x18, "Struct_1404fd010_elem layout");
}

namespace {
// Struct_1404fd010_v90: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404fd010_v90 {
    void* unk00;  // 00
    unsigned char _pad_8[0x40];
    float heading;  // 48  src: GUESS (medium)
    unsigned char _pad_4C[0x8];
    unsigned int unk54;  // 54
    unsigned char _pad_58[0x8];
    float goalZ;  // 60  src: GUESS (low)
    unsigned char _pad_64[0x1F];
    unsigned char flags;  // 83  src: GUESS (medium)
    unsigned char _pad_84[0xA4];
    float endPositionX;                       // 128  src: GUESS (medium)
    float endPositionY;                       // 12C  src: GUESS (medium)
    float endPositionZ;                       // 130  src: GUESS (medium)
    unsigned char _pad_134[0x4];
    void* goals;  // 138  src: GUESS (low)
};
static_assert(sizeof(Struct_1404fd010_v90) == 0x140, "Struct_1404fd010_v90 layout");
}

namespace {
struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};

struct ScrapArray {
    void* unk0;
    char* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int size;
    unsigned int pad1c;
};

struct Rec {
    char data[0x30];
};
}  // namespace

extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1417e16e8[];
extern "C" void* vtbl_1417efb40[];
extern "C" void* vtbl_1418defb8[];
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" void PathBuilderFlight_CollectActionInfo(unsigned int a1, char** a2, ScrapArray* a3, void* a4);  // 140500240
extern "C" void PathBuilderFlight_GetFlightPositions(char** builder, ScrapArray* outPoints, float radius, float* rot);  // 140500470
extern "C" bool PathBuilderFlight_ValidateVector(char** a1, float* a2, float* a3, float a4);  // 140501a40
extern "C" void PathBuilderFlight_PadSolution(char** a1, char** a2, float a3);  // 140502030
extern "C" void PathBuilderFlight_CalculateTangents(char** a1);  // 140502330
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(unsigned* minp, void*** alloc, unsigned cur, unsigned req, int extra);  // 140ce0c10
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" BSPathingLocation* BSPathingLocation_ctor_b6600(void* dst, const void* src);  // 1411b6600
extern "C" unsigned* BSPathingLocation_ctor_b6810(unsigned* self, unsigned* key, char** ref);  // 1411b6810
extern "C" void BSPathingLocation_dtor_b6ab0(BSPathingLocation* self);  // 1411b6ab0
extern "C" Rec* BSPathingLocation_assign(Rec* self, const Rec* src);  // 1411b6ae0
extern "C" char* BSPathingLocation_GetCell(char* a);  // 1411b7070
extern "C" float BSPathingGoal_GetZAngle(float* a, float* b);  // 1411cb160
extern "C" void IMovementState_GetDirectionAngles(void** self, float* outAngles);  // 1411d6040
extern "C" BSPathingLocation* BSVirtualPathingNode_ctor_03710(void* self, BSPathingLocation* a2);  // 141203710
extern "C" BSPathingLocation* BSPathingNode_ctor_03cd0(void* self, BSPathingLocation* arLocation, unsigned int* arTangent);  // 141203cd0
extern "C" void BSPathingNode_dtor(char* self);  // 141203e30
extern "C" __m128 sincosf_a8050(float x);  // 1415a8050

namespace {
struct EHGuard {
    int state;
    EHGuard() : state(0) {}
    ~EHGuard() { _ReadWriteBarrier(); }
};

static __forceinline float neg_flt_max() {
    unsigned int b = 0xFF7FFFFFu;
    return *(float*)&b;
}
}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" unsigned char sub_1404fd010(Struct_1404fd010_a1* object /* src: GUESS (low) */, BSPathingSolution** pathOut /* src: GUESS (low) */) {
    EHGuard eh_guard;
    BSPathingSolution** pathSlot = pathOut;
    Struct_1404fd010_a1* curObject = object;

    char* refObj = nullptr;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00((unsigned*)&object->request->unk100, &refObj);

    unsigned int processLevel = 3;
    Struct_1404fd010_v5* savedRefObj = (Struct_1404fd010_v5*)refObj;
    if (refObj) {
        Actor* actor = (Actor*)((((Struct_1404fd010_refObj*)refObj)->formType == 0x3E) ? refObj : nullptr);
        if (actor && actor->currentProcess) {
            processLevel = actor->GetProcessLevel();
        }
    }

    float directionAngles[3] = {0.0f, 0.0f, 0.0f};
    if (savedRefObj) {
        char* actor = (savedRefObj->formType == 0x3E) ? (char*)savedRefObj : nullptr;
        if (actor) {
            IMovementState_GetDirectionAngles((void**)(actor + 0xC0), directionAngles);
        } else {
            directionAngles[0] = savedRefObj->angleX;
            directionAngles[1] = savedRefObj->angleY;
            directionAngles[2] = savedRefObj->angleZ;
        }
    }

    float unkC0 = curObject->request->unkC0;

    ScrapArray arr1;
    arr1.unk0 = nullptr;
    arr1.data = nullptr;
    arr1.cap = 0;
    BSTArrayBase_ctor((char*)&arr1.size);
    {
        IAllocatorFunctor pathAllocator;
        pathAllocator.vtbl = vtbl_1417efb40;
        pathAllocator.alloc = &arr1;
        BSTArrayBase_InitialReserve(&arr1.size, (void***)&pathAllocator, 8, 0x30);
        pathAllocator.vtbl = vtbl_1417e1408;
    }

    PathBuilderFlight_CollectActionInfo(0x58, &refObj, &arr1, nullptr);

    unsigned int unk148 = curObject->request->unk148;
    unsigned int saved = unk148;
    unsigned int startCount = unk148 ? unk148 : 1;
    unsigned int startLimit = startCount;
    unsigned int startIndex = 0;
    unsigned char result = 0;

    while (startIndex < startCount) {
        unsigned int savedStartIndex = startIndex;
        Struct_1404fd010_v12* unk00 = (Struct_1404fd010_v12*)curObject->request;
        clib::BSPathingGoal* pathRecord = (clib::BSPathingGoal*)(unk148 ? (unk00->goals + 0x50ULL * startIndex) : (char*)&unk00->goal);
        Struct_1404fd010_v121* copy = (Struct_1404fd010_v121*)pathRecord;
        float* unk10 = (float*)&pathRecord->location;
        float ptBase[3];
        ptBase[0] = unk10[0];
        ptBase[1] = unk10[1];
        ptBase[2] = unk10[2];

        if (unk148) {
            if (unk00)
                _InterlockedIncrement((volatile long*)&unk00->refCount);
            float zOut = neg_flt_max();
            Struct_1404fd010_v15* pathRequest = (Struct_1404fd010_v15*)*(char**)BSPathingLocation_GetCell((char*)&unk00->startLocation);
            char* heldRequest = (char*)pathRequest;
            if (pathRequest) {
                _InterlockedIncrement((volatile long*)&pathRequest->refCount);
                pathRequest = (Struct_1404fd010_v15*)heldRequest;
            }
            Struct_1404fd010_v134* startNode = nullptr;
            (*(void(__fastcall**)(char*, char**))(*(char**)pathRequest + 0x28))((char*)pathRequest, (char**)&startNode);
            (*(void(__fastcall**)(char*, float*, float, float*))(*(char**)startNode + 0x10))((char*)startNode, ptBase, unkC0, &zOut);
            if (startNode) {
                if (_InterlockedExchangeAdd((volatile long*)&startNode->refCount, -1) == 1)
                    (*(void(__fastcall**)(char*, int))(*(char**)startNode + 0x18))((char*)startNode, 1);
                pathRequest = (Struct_1404fd010_v15*)heldRequest;
            }
            if (_InterlockedExchangeAdd((volatile long*)&pathRequest->refCount, -1) == 1)
                (*(void(__fastcall**)(char*, int))(*(char**)heldRequest + 0x0))(heldRequest, 1);

            float adjustedZ = zOut + unkC0;
            zOut = adjustedZ;
            float resolvedZ = ptBase[2];
            if (adjustedZ > resolvedZ) {
                resolvedZ = adjustedZ;
                ptBase[2] = adjustedZ;
            }
            if (unk00) {
                if (_InterlockedExchangeAdd((volatile long*)&unk00->refCount, -1) == 1)
                    (*(void(__fastcall**)(char*, int))(*(char**)unk00 + 0x0))((char*)unk00, 1);
                resolvedZ = ptBase[2];
            }
            pathRecord = (clib::BSPathingGoal*)copy;
            float unk44 = copy->heightTolerance;
            float baseZ = copy->baseZ;
            if (resolvedZ < (baseZ - unk44) || resolvedZ > (baseZ + unk44)) {
                startIndex = savedStartIndex + 1;
                startCount = startLimit;
                continue;
            }
        }

        float ang = BSPathingGoal_GetZAngle((float*)pathRecord, unk10);
        __m128 sc = sincosf_a8050(ang);
        float s_val = _mm_cvtss_f32(sc);
        float c_val = _mm_cvtss_f32(_mm_shuffle_ps(sc, sc, 1));
        float neg_s = -s_val;

        unsigned int actionIndex = 0;
        while (actionIndex < arr1.size) {
            unsigned int savedAction = actionIndex;
            float ptCur[3];
            ptCur[0] = ptBase[0];
            ptCur[1] = ptBase[1];
            ptCur[2] = ptBase[2];

            bool isLastAction = (actionIndex == arr1.size - 1) && (unk148 == 0);
            size_t actionSlot = actionIndex;
            Struct_1404fd010_elem* elem = (Struct_1404fd010_elem*)(arr1.data + 0x30ULL * actionIndex);
            float ex = elem->offsetX;
            float ey = elem->offsetY;
            float ez = elem->offsetZ;

            float heightDelta = ptBase[2] - ez;
            float offsetY = ptBase[1] - (ey * c_val + ex * neg_s);
            float candidatePos[3];
            candidatePos[0] = ptBase[0] - (ey * s_val + ex * c_val);
            candidatePos[1] = offsetY;
            candidatePos[2] = heightDelta;
            float candidateZ = heightDelta;

            if (!isLastAction) {
                Struct_1404fd010_v32* pathData = (Struct_1404fd010_v32*)curObject->request;
                Struct_1404fd010_v136* pathDataRef = (Struct_1404fd010_v136*)pathData;
                if (pathData) {
                    _InterlockedIncrement((volatile long*)&pathData->refCount);
                    pathData = (Struct_1404fd010_v32*)pathDataRef;
                }
                float v8_2 = unkC0 + unkC0;
                float zOut2 = neg_flt_max();
                Struct_1404fd010_v33* pathCell = (Struct_1404fd010_v33*)*(char**)BSPathingLocation_GetCell((char*)&pathData->startLocation);
                char* heldCell = (char*)pathCell;
                if (pathCell) {
                    _InterlockedIncrement((volatile long*)&pathCell->refCount);
                    pathCell = (Struct_1404fd010_v33*)heldCell;
                }
                Struct_1404fd010_v135* resultNode = nullptr;
                (*(void(__fastcall**)(char*, char**))(*(char**)pathCell + 0x28))((char*)pathCell, (char**)&resultNode);
                (*(void(__fastcall**)(char*, float*, float, float*))(*(char**)resultNode + 0x10))((char*)resultNode, candidatePos, v8_2, &zOut2);
                if (resultNode) {
                    if (_InterlockedExchangeAdd((volatile long*)&resultNode->refCount, -1) == 1)
                        (*(void(__fastcall**)(char*, int))(*(char**)resultNode + 0x18))((char*)resultNode, 1);
                    pathCell = (Struct_1404fd010_v33*)heldCell;
                }
                if (_InterlockedExchangeAdd((volatile long*)&pathCell->refCount, -1) == 1)
                    (*(void(__fastcall**)(char*, int))(*(char**)heldCell + 0x0))(heldCell, 1);

                float adjustedHeight = zOut2 + v8_2;
                zOut2 = adjustedHeight;
                candidateZ = candidatePos[2];
                if (adjustedHeight > candidateZ) {
                    candidateZ = adjustedHeight;
                    candidatePos[2] = adjustedHeight;
                }
                if (pathDataRef) {
                    if (_InterlockedExchangeAdd((volatile long*)&pathDataRef->refCount, -1) == 1)
                        (*(void(__fastcall**)(char*, int))(*(char**)pathDataRef + 0x0))((char*)pathDataRef, 1);
                    candidateZ = candidatePos[2];
                }
                float unk44 = pathRecord->goalRadius;
                if (candidateZ < (heightDelta - unk44) || candidateZ > (unk44 + heightDelta)) {
                    actionIndex = savedAction + 1;
                    unk148 = saved;
                    continue;
                }
            }

            ptCur[2] = ptCur[2] + (candidateZ - heightDelta);
            {
                Opaque_1404fd010_v38* locationCell = (Opaque_1404fd010_v38*)BSPathingLocation_GetCell((char*)&curObject->request->unk10);
                Rec tmp161;
                Rec* locationRecord = (Rec*)BSPathingLocation_ctor_b6810((unsigned*)&tmp161, (unsigned*)candidatePos, (char**)locationCell);
                Struct_1404fd010_v40* pathState = (Struct_1404fd010_v40*)curObject->request;
                unsigned char unk83 = pathState->flags;
                BSPathingLocation_assign((Rec*)&pathState->goalLocation, locationRecord);
                pathState->flags = unk83;
                BSPathingLocation_dtor_b6ab0((BSPathingLocation*)(&tmp161));
            }

            if (processLevel <= 1) {
                ScrapArray arr2;
                arr2.unk0 = nullptr;
                arr2.data = nullptr;
                arr2.cap = 0;
                BSTArrayBase_ctor((char*)&arr2.size);
                {
                    IAllocatorFunctor flightAllocator;
                    flightAllocator.vtbl = vtbl_1417efb40;
                    flightAllocator.alloc = &arr2;
                    BSTArrayBase_InitialReserve(&arr2.size, (void***)&flightAllocator, 0x20, 0xC);
                    flightAllocator.vtbl = vtbl_1417e1408;
                }
                {
                    Struct_1404fd010_v43* pathRef = (Struct_1404fd010_v43*)curObject->request;
                    char* flightPathRef = (char*)pathRef;
                    if (pathRef)
                        _InterlockedIncrement((volatile long*)&pathRef->refCount);
                    PathBuilderFlight_GetFlightPositions(&flightPathRef, &arr2, unkC0, directionAngles);
                    if (pathRef && _InterlockedExchangeAdd((volatile long*)&pathRef->refCount, -1) == 1)
                        (*(void(__fastcall**)(char*, int))(*(char**)pathRef + 0x0))((char*)pathRef, 1);
                }
                {
                    Struct_1404fd010_v44* alloc = (Struct_1404fd010_v44*)((char*)*pathSlot + 0x90);
                    IAllocatorFunctor actionAllocator;
                    actionAllocator.vtbl = vtbl_1417e16e8;
                    actionAllocator.alloc = alloc;
                    BSTArrayBase_SetAllocSize((unsigned*)&alloc->count, (void***)&actionAllocator, alloc->capacity, arr2.size + 3, 0x48);
                    actionAllocator.vtbl = vtbl_1417e1408;
                }
                {
                    BSPathingSolution* outputPath = *pathSlot;
                    Rec tmp162;
                    BSPathingLocation* pathingLocation = (BSPathingLocation*)BSPathingLocation_ctor_b6600(&tmp162, &curObject->request->unk10);
                    float originX = NiPoint3_ZERO;
                    float originY = g_HighProcessData_ctor_float;
                    float originZ = g_HighProcessData_ctor_float_2;
                    Struct_1404fd010_v50* unk90 = (Struct_1404fd010_v50*)&outputPath->currentPathingNodes.data;
                    IAllocatorFunctor builderAllocator;
                    builderAllocator.vtbl = vtbl_1417e16e8;
                    builderAllocator.alloc = unk90;
                    unsigned int newIndex = BSTArrayBase_AddUninitialized((unsigned*)&unk90->count, &builderAllocator, unk90->capacity, 0x48);
                    builderAllocator.vtbl = vtbl_1417e1408;
                    if (newIndex != 0xFFFFFFFFu) {
                        Rec tmp163;
                        BSPathingLocation* locationCopy = (BSPathingLocation*)BSPathingLocation_ctor_b6600(&tmp163, pathingLocation);
                        float col[4];
                        col[0] = originX;
                        col[1] = originY;
                        col[2] = originZ;
                        BSPathingNode_ctor_03cd0(*(char**)unk90 + 0x48ULL * newIndex, locationCopy, (unsigned int*)col);
                        BSPathingLocation_dtor_b6ab0(locationCopy);
                    }
                    BSPathingLocation_dtor_b6ab0(pathingLocation);
                }
                for (unsigned int i = 0; i < arr2.size; ++i) {
                    char* data = arr2.data;
                    Opaque_1404fd010_v56* startCell = (Opaque_1404fd010_v56*)BSPathingLocation_GetCell((char*)&object->request->unk10);
                    Rec tmp166;
                    void* locationPtr = BSPathingLocation_ctor_b6810((unsigned*)&tmp166, (unsigned*)(data + 0xCULL * i), (char**)startCell);
                    BSPathingSolution* targetPath = *pathOut;
                    Rec tmp164;
                    BSPathingLocation* pathingLocation = (BSPathingLocation*)BSPathingLocation_ctor_b6600(&tmp164, locationPtr);
                    float originX = NiPoint3_ZERO;
                    float originY = g_HighProcessData_ctor_float;
                    float originZ = g_HighProcessData_ctor_float_2;
                    Struct_1404fd010_v63* unk90 = (Struct_1404fd010_v63*)&targetPath->currentPathingNodes.data;
                    IAllocatorFunctor pointAllocator;
                    pointAllocator.vtbl = vtbl_1417e16e8;
                    pointAllocator.alloc = unk90;
                    unsigned int targetIndex = BSTArrayBase_AddUninitialized((unsigned*)&unk90->count, &pointAllocator, unk90->capacity, 0x48);
                    pointAllocator.vtbl = vtbl_1417e1408;
                    if (targetIndex != 0xFFFFFFFFu) {
                        Rec tmp165;
                        BSPathingLocation* pointLocation = (BSPathingLocation*)BSPathingLocation_ctor_b6600(&tmp165, pathingLocation);
                        float col[4];
                        col[0] = originX;
                        col[1] = originY;
                        col[2] = originZ;
                        BSPathingNode_ctor_03cd0(*(char**)unk90 + 0x48ULL * targetIndex, pointLocation, (unsigned int*)col);
                        BSPathingLocation_dtor_b6ab0(pointLocation);
                    }
                    BSPathingLocation_dtor_b6ab0(pathingLocation);
                    BSPathingLocation_dtor_b6ab0((BSPathingLocation*)(&tmp166));
                }
                curObject = object;
                {
                    BSPathingSolution* finalPath = *pathOut;
                    Rec tmp167;
                    BSPathingLocation* pathingLocation = (BSPathingLocation*)BSPathingLocation_ctor_b6600(&tmp167, &curObject->request->unk58);
                    float originX = NiPoint3_ZERO;
                    float originY = g_HighProcessData_ctor_float;
                    float originZ = g_HighProcessData_ctor_float_2;
                    Struct_1404fd010_v72* unk90 = (Struct_1404fd010_v72*)&finalPath->currentPathingNodes.data;
                    IAllocatorFunctor trailAllocator;
                    trailAllocator.vtbl = vtbl_1417e16e8;
                    trailAllocator.alloc = unk90;
                    unsigned int finalIndex = BSTArrayBase_AddUninitialized((unsigned*)&unk90->count, &trailAllocator, unk90->capacity, 0x48);
                    trailAllocator.vtbl = vtbl_1417e1408;
                    if (finalIndex != 0xFFFFFFFFu) {
                        Rec tmp168;
                        BSPathingLocation* finalLocation = (BSPathingLocation*)BSPathingLocation_ctor_b6600(&tmp168, pathingLocation);
                        float col[4];
                        col[0] = originX;
                        col[1] = originY;
                        col[2] = originZ;
                        BSPathingNode_ctor_03cd0(*(char**)unk90 + 0x48ULL * finalIndex, finalLocation, (unsigned int*)col);
                        BSPathingLocation_dtor_b6ab0(finalLocation);
                    }
                    BSPathingLocation_dtor_b6ab0(pathingLocation);
                }
                if (arr2.data) {
                    BSScrapArrayAllocator_Deallocate(&arr2);
                    arr2.size = 0;
                }
                BSTArrayBase_dtor_e0ca0(&arr2.size);
                pathSlot = pathOut;
            }

            pathRecord = (clib::BSPathingGoal*)copy;
            bool ok = true;
            if (!isLastAction) {
                Struct_1404fd010_v76* pathCurrent = (Struct_1404fd010_v76*)curObject->request;
                float unk44 = copy->heightTolerance;
                float unk60 = pathCurrent->goalZ;
                if (unk60 < (heightDelta - unk44) || unk60 > (unk44 + heightDelta)) {
                    Struct_1404fd010_v80* candidatePath = (Struct_1404fd010_v80*)*pathSlot;
                    char* unk90 = candidatePath->pathNodes;
                    if (unk90) {
                        unsigned int unkA0 = candidatePath->pathNodeCount;
                        for (unsigned int k = 0; k < unkA0; ++k) {
                            BSPathingNode_dtor(unk90);
                            unk90 += 0x48;
                        }
                        pathRecord = (clib::BSPathingGoal*)copy;
                        BSTArrayHeapAllocator_Deallocate((void**)&candidatePath->pathNodes);
                        candidatePath->pathNodeCount = 0;
                    }
                    candidatePath->unk88 = 0xFFFFFFFFFFFFFFFFULL;
                    pathSlot = pathOut;
                    actionIndex = savedAction + 1;
                    unk148 = saved;
                    continue;
                }
                ptCur[2] = ptCur[2] + (unk60 - candidatePos[2]);
                Struct_1404fd010_v137* validateRef = (Struct_1404fd010_v137*)pathCurrent;
                if (pathCurrent) {
                    _InterlockedIncrement((volatile long*)&pathCurrent->refCount);
                    pathCurrent = (Struct_1404fd010_v76*)curObject->request;
                }
                ok = PathBuilderFlight_ValidateVector((char**)&validateRef, (float*)&pathCurrent->goalLocation, ptCur, unkC0);
                if (validateRef) {
                    if (_InterlockedExchangeAdd((volatile long*)&validateRef->refCount, -1) == 1)
                        (*(void(__fastcall**)(char*, int))(*(char**)validateRef + 0x0))((char*)validateRef, 1);
                }
            }

            if (ok) {
                if (processLevel <= 1) {
                    Struct_1404fd010_v87* padRef = (Struct_1404fd010_v87*)curObject->request;
                    char* padSolution = (char*)padRef;
                    if (padRef)
                        _InterlockedIncrement((volatile long*)&padRef->refCount);
                    PathBuilderFlight_PadSolution(&padSolution, (char**)pathSlot, unkC0);
                    if (padRef && _InterlockedExchangeAdd((volatile long*)&padRef->refCount, -1) == 1)
                        (*(void(__fastcall**)(char*, int))(*(char**)padRef + 0x0))((char*)padRef, 1);
                }
                Struct_1404fd010_v90* endState = (Struct_1404fd010_v90*)curObject->request;
                endState->endPositionX = ptCur[0];
                endState->endPositionY = ptCur[1];
                endState->endPositionZ = ptCur[2];
                float ang2 = BSPathingGoal_GetZAngle((float*)pathRecord, (float*)&pathRecord->location);
                Struct_1404fd010_v90* finishState = (Struct_1404fd010_v90*)curObject->request;
                finishState->flags = (finishState->flags & 0xF7) | 4;
                finishState->heading = ang2;
                finishState->unk54 = 0;
                curObject->request->unk108 = *(uint64_t*)(arr1.data + 0x30ULL * actionSlot);
                curObject->request->unk110 = *(float*)(arr1.data + 0x30ULL * actionSlot + 0x28);

                {
                    Struct_1404fd010_v91* alloc = (Struct_1404fd010_v91*)((char*)*pathSlot + 8);
                    IAllocatorFunctor linkAllocator;
                    linkAllocator.vtbl = vtbl_1418defb8;
                    linkAllocator.alloc = alloc;
                    BSTArrayBase_SetAllocSize(&alloc->count, (void***)&linkAllocator, (unsigned int)alloc->capacity & 0x7FFFFFFFu, 2, 0x38);
                }
                {
                    Struct_1404fd010_v92* virtualPathOut = (Struct_1404fd010_v92*)*pathSlot;
                    Rec tmp169;
                    BSPathingLocation* pathingLocation = (BSPathingLocation*)BSPathingLocation_ctor_b6600(&tmp169, &curObject->request->unk10);
                    Struct_1404fd010_v94* unk08 = (Struct_1404fd010_v94*)&virtualPathOut->virtualNodes;
                    IAllocatorFunctor nodeAllocator;
                    nodeAllocator.vtbl = vtbl_1418defb8;
                    nodeAllocator.alloc = unk08;
                    unsigned int virtualIndex = BSTArrayBase_AddUninitialized(&unk08->count, &nodeAllocator, *(unsigned int*)unk08 & 0x7FFFFFFFu, 0x38);
                    nodeAllocator.vtbl = vtbl_1417e1408;
                    if (virtualIndex != 0xFFFFFFFFu) {
                        Rec tmp170;
                        BSPathingLocation* virtualLocation = (BSPathingLocation*)BSPathingLocation_ctor_b6600(&tmp170, pathingLocation);
                        char* basePtr = (*(int*)unk08 < 0) ? ((char*)&unk08->buffer) : unk08->buffer;
                        BSVirtualPathingNode_ctor_03710(basePtr + 0x38ULL * virtualIndex, virtualLocation);
                        BSPathingLocation_dtor_b6ab0(virtualLocation);
                    }
                    BSPathingLocation_dtor_b6ab0(pathingLocation);
                }
                {
                    Struct_1404fd010_v101* virtualTarget = (Struct_1404fd010_v101*)*pathOut;
                    Rec tmp171;
                    BSPathingLocation* pathingLocation = (BSPathingLocation*)BSPathingLocation_ctor_b6600(&tmp171, &curObject->request->unk58);
                    Struct_1404fd010_v94* unk08 = (Struct_1404fd010_v94*)&virtualTarget->virtualNodes;
                    IAllocatorFunctor virtualAllocator;
                    virtualAllocator.vtbl = vtbl_1418defb8;
                    virtualAllocator.alloc = unk08;
                    unsigned int virtualTargetIndex = BSTArrayBase_AddUninitialized(&unk08->count, &virtualAllocator, *(unsigned int*)unk08 & 0x7FFFFFFFu, 0x38);
                    virtualAllocator.vtbl = vtbl_1417e1408;
                    if (virtualTargetIndex != 0xFFFFFFFFu) {
                        Rec tmp172;
                        BSPathingLocation* virtualTargetLocation = (BSPathingLocation*)BSPathingLocation_ctor_b6600(&tmp172, pathingLocation);
                        char* basePtr = (*(int*)unk08 < 0) ? ((char*)&unk08->buffer) : unk08->buffer;
                        BSVirtualPathingNode_ctor_03710(basePtr + 0x38ULL * virtualTargetIndex, virtualTargetLocation);
                        BSPathingLocation_dtor_b6ab0(virtualTargetLocation);
                    }
                    BSPathingLocation_dtor_b6ab0(pathingLocation);
                }
                PathBuilderFlight_CalculateTangents((char**)pathOut);
                result = 1;
                goto done;
            }

            {
                Struct_1404fd010_v80* candidatePath = (Struct_1404fd010_v80*)*pathSlot;
                char* unk90 = candidatePath->pathNodes;
                if (unk90) {
                    unsigned int unkA0 = candidatePath->pathNodeCount;
                    for (unsigned int k = 0; k < unkA0; ++k) {
                        BSPathingNode_dtor(unk90);
                        unk90 += 0x48;
                    }
                    BSTArrayHeapAllocator_Deallocate((void**)&candidatePath->pathNodes);
                    candidatePath->pathNodeCount = 0;
                }
                pathRecord = (clib::BSPathingGoal*)copy;
                candidatePath->unk88 = 0xFFFFFFFFFFFFFFFFULL;
                pathSlot = pathOut;
                actionIndex = savedAction + 1;
                unk148 = saved;
            }
        }

        startIndex = savedStartIndex + 1;
        startCount = startLimit;
    }

done:
    if (arr1.data) {
        BSScrapArrayAllocator_Deallocate(&arr1);
        arr1.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&arr1.size);
    if (refObj) {
        NiRefObject* refObject = (NiRefObject*)(refObj + 0x20);
        if (((_InterlockedExchangeAdd((volatile long*)&refObject->_refCount, -1) - 1) & 0x3FF) == 0) {
            refObject->DeleteThis();
        }
    }
    return result;
}
