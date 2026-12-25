// name: PathBuilderFlight::BuildFlightHoverPath  // src: LE_MAP (?BuildFlightHoverPath@PathBuilderFlight@@YA_NABV?$BSTSmartPointer@VPathingRequestFlyHover@@UBSTSmartPointerIntrusiveRefCount@@@@ABV?$BSTSmartPointer@VBSPathingSolution@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1404fd010: flight path builder step: for each start point and landing offset, snap to the ground height, check the path (sub_140501a40) and append the path nodes; debug lines when the actor is selected (asm-checked block by block).
#include "types/Struct_1411b6ab0.h"
#include "types/Struct_1411b6600.h"
#include "types/Struct_140502030.h"
#include "types/NiRefObject.h"
#include "types/Actor.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1404fd010_v101: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404fd010_v101 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
static_assert(sizeof(Struct_1404fd010_v101) == 0xC, "Struct_1404fd010_v101 layout");
}

namespace {
// Struct_1404fd010_v134: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404fd010_v134 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_1404fd010_v134) == 0xC, "Struct_1404fd010_v134 layout");
}

namespace {
// Struct_1404fd010_v135: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404fd010_v135 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_1404fd010_v135) == 0xC, "Struct_1404fd010_v135 layout");
}

namespace {
// Struct_1404fd010_v136: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404fd010_v136 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_1404fd010_v136) == 0xC, "Struct_1404fd010_v136 layout");
}

namespace {
// Struct_1404fd010_v137: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404fd010_v137 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_1404fd010_v137) == 0xC, "Struct_1404fd010_v137 layout");
}

namespace {
// Struct_1404fd010_v15: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404fd010_v15 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_1404fd010_v15) == 0xC, "Struct_1404fd010_v15 layout");
}

namespace {
// Struct_1404fd010_v32: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404fd010_v32 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1404fd010_v32) == 0x18, "Struct_1404fd010_v32 layout");
}

namespace {
// Struct_1404fd010_v33: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404fd010_v33 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_1404fd010_v33) == 0xC, "Struct_1404fd010_v33 layout");
}

namespace {
// Struct_1404fd010_v43: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404fd010_v43 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_1404fd010_v43) == 0xC, "Struct_1404fd010_v43 layout");
}

namespace {
// Struct_1404fd010_v87: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404fd010_v87 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_1404fd010_v87) == 0xC, "Struct_1404fd010_v87 layout");
}

namespace {
// Struct_1404fd010_v92: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404fd010_v92 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
static_assert(sizeof(Struct_1404fd010_v92) == 0xC, "Struct_1404fd010_v92 layout");
}

namespace {
// Struct_1404fd010_refObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404fd010_refObj {
    unsigned char _pad_0[0x1A];
    unsigned char unk1A;  // 1A
};
static_assert(sizeof(Struct_1404fd010_refObj) == 0x1B, "Struct_1404fd010_refObj layout");
}

namespace {
// Struct_1404fd010_v5: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404fd010_v5 {
    unsigned char _pad_0[0x1A];
    unsigned char unk1A;  // 1A
    unsigned char _pad_1B[0x2D];
    float unk48;                        // 48
    float unk4C;                        // 4C
    float unk50;                        // 50
};
static_assert(sizeof(Struct_1404fd010_v5) == 0x54, "Struct_1404fd010_v5 layout");
}

namespace {
// Struct_1404fd010_v80: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404fd010_v80 {
    unsigned char _pad_0[0x88];
    unsigned long long unk88;           // 88
    char* unk90;                        // 90
    unsigned char _pad_98[0x8];
    unsigned int unkA0;  // A0
    unsigned char _pad_A4[0x4];
};
static_assert(sizeof(Struct_1404fd010_v80) == 0xA8, "Struct_1404fd010_v80 layout");
}

namespace {
// Struct_1404fd010_v94: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404fd010_v94 {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
    unsigned char _pad_10[0x68];
    unsigned int unk78;  // 78
    unsigned char _pad_7C[0x4];
};
static_assert(sizeof(Struct_1404fd010_v94) == 0x80, "Struct_1404fd010_v94 layout");
}

namespace {
// Struct_1404fd010_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404fd010_v12 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    unsigned char unk10[0x38];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk48[0xF0];          // 48  src: SHAPE (embedded object: address only)
    char* unk138;                       // 138
};
static_assert(sizeof(Struct_1404fd010_v12) == 0x140, "Struct_1404fd010_v12 layout");
}

namespace {
// Struct_1404fd010_v121: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404fd010_v121 {
    unsigned char _pad_0[0x18];
    float unk18;  // 18
    unsigned char _pad_1C[0x28];
    float unk44;  // 44
};
static_assert(sizeof(Struct_1404fd010_v121) == 0x48, "Struct_1404fd010_v121 layout");
}

namespace {
// Struct_1404fd010_v13: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404fd010_v13 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x34];          // 10  src: SHAPE (embedded object: address only)
    float unk44;                        // 44
};
static_assert(sizeof(Struct_1404fd010_v13) == 0x48, "Struct_1404fd010_v13 layout");
}

namespace {
// Struct_1404fd010_v40: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404fd010_v40 {
    unsigned char _pad_0[0x58];
    unsigned char unk58[0x2B];          // 58  src: SHAPE (embedded object: address only)
    unsigned char unk83;                // 83
};
static_assert(sizeof(Struct_1404fd010_v40) == 0x84, "Struct_1404fd010_v40 layout");
}

namespace {
// Struct_1404fd010_v44: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404fd010_v44 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1404fd010_v44) == 0x18, "Struct_1404fd010_v44 layout");
}

namespace {
// Struct_1404fd010_v50: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404fd010_v50 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1404fd010_v50) == 0x18, "Struct_1404fd010_v50 layout");
}

namespace {
// Struct_1404fd010_v63: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404fd010_v63 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1404fd010_v63) == 0x18, "Struct_1404fd010_v63 layout");
}

namespace {
// Struct_1404fd010_v72: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404fd010_v72 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1404fd010_v72) == 0x18, "Struct_1404fd010_v72 layout");
}

namespace {
// Struct_1404fd010_v76: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404fd010_v76 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x50];          // 08  src: SHAPE (embedded object: address only)
    unsigned char unk58[0x8];           // 58  src: SHAPE (embedded object: address only)
    float unk60;                        // 60
};
static_assert(sizeof(Struct_1404fd010_v76) == 0x64, "Struct_1404fd010_v76 layout");
}

namespace {
// Struct_1404fd010_v91: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404fd010_v91 {
    int unk00;  // 00
    unsigned char _pad_4[0x74];
    unsigned int unk78;  // 78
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
    Struct_1404fd010_a1_unk00* unk00;  // 00
};
static_assert(sizeof(Struct_1404fd010_a1) == 0x8, "Struct_1404fd010_a1 layout");
}

namespace {
// Struct_1404fd010_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404fd010_elem {
    unsigned char _pad_0[0x8];
    float unk08;                        // 08
    float unk0C;                        // 0C
    float unk10;                        // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1404fd010_elem) == 0x18, "Struct_1404fd010_elem layout");
}

namespace {
// Struct_1404fd010_v90: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404fd010_v90 {
    void* unk00;  // 00
    unsigned char _pad_8[0x40];
    float unk48;  // 48
    unsigned char _pad_4C[0x8];
    unsigned int unk54;  // 54
    unsigned char _pad_58[0x8];
    float unk60;  // 60
    unsigned char _pad_64[0x1F];
    unsigned char unk83;  // 83
    unsigned char _pad_84[0xA4];
    float unk128;                       // 128
    float unk12C;                       // 12C
    float unk130;                       // 130
    unsigned char _pad_134[0x4];
    void* unk138;  // 138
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
extern "C" void PathBuilderFlight_GetFlightPositions(char** a1, ScrapArray* a2, float a3, float* a4);  // 140500470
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
extern "C" Struct_1411b6600* BSPathingLocation_ctor_b6600(void* dst, const void* src);
extern "C" unsigned* BSPathingLocation_ctor_b6810(unsigned* self, unsigned* key, char** ref);  // 1411b6810
extern "C" void BSPathingLocation_dtor_b6ab0(Struct_1411b6ab0* self);
extern "C" Rec* BSPathingLocation_assign(Rec* self, const Rec* src);  // 1411b6ae0
extern "C" char* BSPathingLocation_GetCell(char* a);  // 1411b7070
extern "C" float BSPathingGoal_GetZAngle(float* a, float* b);  // 1411cb160
extern "C" void IMovementState_GetDirectionAngles(void** a1, float* a2);  // 1411d6040
extern "C" Struct_1411b6600* BSVirtualPathingNode_ctor_03710(void* a1, Struct_1411b6ab0* a2);  // 141203710
extern "C" Struct_1411b6600* BSPathBuilder_ctor_03cd0(void* a1, Struct_1411b6ab0* a2, unsigned int* a3);  // 141203cd0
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

extern "C" unsigned char sub_1404fd010(Struct_1404fd010_a1* object /* src: GUESS (low) */, Struct_140502030** a2) {
    EHGuard eh_guard;
    Struct_140502030** v2 = a2;
    Struct_1404fd010_a1* curObject = object;

    char* refObj = nullptr;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00((unsigned*)&object->unk00->unk100, &refObj);

    unsigned int v114 = 3;
    Struct_1404fd010_v5* savedRefObj = (Struct_1404fd010_v5*)refObj;
    if (refObj) {
        Actor* actor = (Actor*)((((Struct_1404fd010_refObj*)refObj)->unk1A == 0x3E) ? refObj : nullptr);
        if (actor && actor->currentProcess) {
            v114 = actor->GetProcessLevel();
        }
    }

    float v127[3] = {0.0f, 0.0f, 0.0f};
    if (savedRefObj) {
        char* actor = (savedRefObj->unk1A == 0x3E) ? (char*)savedRefObj : nullptr;
        if (actor) {
            IMovementState_GetDirectionAngles((void**)(actor + 0xC0), v127);
        } else {
            v127[0] = savedRefObj->unk48;
            v127[1] = savedRefObj->unk4C;
            v127[2] = savedRefObj->unk50;
        }
    }

    float unkC0 = curObject->unk00->unkC0;

    ScrapArray arr1;
    arr1.unk0 = nullptr;
    arr1.data = nullptr;
    arr1.cap = 0;
    BSTArrayBase_ctor((char*)&arr1.size);
    {
        IAllocatorFunctor fn1;
        fn1.vtbl = vtbl_1417efb40;
        fn1.alloc = &arr1;
        BSTArrayBase_InitialReserve(&arr1.size, (void***)&fn1, 8, 0x30);
        fn1.vtbl = vtbl_1417e1408;
    }

    PathBuilderFlight_CollectActionInfo(0x58, &refObj, &arr1, nullptr);

    unsigned int unk148 = curObject->unk00->unk148;
    unsigned int saved = unk148;
    unsigned int startCount = unk148 ? unk148 : 1;
    unsigned int startLimit = startCount;
    unsigned int startIndex = 0;
    unsigned char result = 0;

    while (startIndex < startCount) {
        unsigned int savedStartIndex = startIndex;
        Struct_1404fd010_v12* unk00 = (Struct_1404fd010_v12*)curObject->unk00;
        Struct_1404fd010_v13* v13 = (Struct_1404fd010_v13*)(unk148 ? (unk00->unk138 + 0x50ULL * startIndex) : (char*)&unk00->unk48);
        Struct_1404fd010_v121* copy = (Struct_1404fd010_v121*)v13;
        float* unk10 = (float*)&v13->unk10;
        float ptBase[3];
        ptBase[0] = unk10[0];
        ptBase[1] = unk10[1];
        ptBase[2] = unk10[2];

        if (unk148) {
            if (unk00)
                _InterlockedIncrement((volatile long*)&unk00->unk08);
            float zOut = neg_flt_max();
            Struct_1404fd010_v15* pathRequest = (Struct_1404fd010_v15*)*(char**)BSPathingLocation_GetCell((char*)&unk00->unk10);
            char* heldRequest = (char*)pathRequest;
            if (pathRequest) {
                _InterlockedIncrement((volatile long*)&pathRequest->unk08);
                pathRequest = (Struct_1404fd010_v15*)heldRequest;
            }
            Struct_1404fd010_v134* startNode = nullptr;
            (*(void(__fastcall**)(char*, char**))(*(char**)pathRequest + 0x28))((char*)pathRequest, (char**)&startNode);
            (*(void(__fastcall**)(char*, float*, float, float*))(*(char**)startNode + 0x10))((char*)startNode, ptBase, unkC0, &zOut);
            if (startNode) {
                if (_InterlockedExchangeAdd((volatile long*)&startNode->unk08, -1) == 1)
                    (*(void(__fastcall**)(char*, int))(*(char**)startNode + 0x18))((char*)startNode, 1);
                pathRequest = (Struct_1404fd010_v15*)heldRequest;
            }
            if (_InterlockedExchangeAdd((volatile long*)&pathRequest->unk08, -1) == 1)
                (*(void(__fastcall**)(char*, int))(*(char**)heldRequest + 0x0))(heldRequest, 1);

            float v18 = zOut + unkC0;
            zOut = v18;
            float v19 = ptBase[2];
            if (v18 > v19) {
                v19 = v18;
                ptBase[2] = v18;
            }
            if (unk00) {
                if (_InterlockedExchangeAdd((volatile long*)&unk00->unk08, -1) == 1)
                    (*(void(__fastcall**)(char*, int))(*(char**)unk00 + 0x0))((char*)unk00, 1);
                v19 = ptBase[2];
            }
            v13 = (Struct_1404fd010_v13*)copy;
            float unk44 = copy->unk44;
            float baseZ = copy->unk18;
            if (v19 < (baseZ - unk44) || v19 > (baseZ + unk44)) {
                startIndex = savedStartIndex + 1;
                startCount = startLimit;
                continue;
            }
        }

        float ang = BSPathingGoal_GetZAngle((float*)v13, unk10);
        __m128 sc = sincosf_a8050(ang);
        float s_val = _mm_cvtss_f32(sc);
        float c_val = _mm_cvtss_f32(_mm_shuffle_ps(sc, sc, 1));
        float neg_s = -s_val;

        unsigned int v25 = 0;
        while (v25 < arr1.size) {
            unsigned int v124 = v25;
            float ptCur[3];
            ptCur[0] = ptBase[0];
            ptCur[1] = ptBase[1];
            ptCur[2] = ptBase[2];

            bool v26 = (v25 == arr1.size - 1) && (unk148 == 0);
            size_t v27 = v25;
            Struct_1404fd010_elem* elem = (Struct_1404fd010_elem*)(arr1.data + 0x30ULL * v25);
            float ex = elem->unk08;
            float ey = elem->unk0C;
            float ez = elem->unk10;

            float v29 = ptBase[2] - ez;
            float v30 = ptBase[1] - (ey * c_val + ex * neg_s);
            float v122[3];
            v122[0] = ptBase[0] - (ey * s_val + ex * c_val);
            v122[1] = v30;
            v122[2] = v29;
            float v31 = v29;

            if (!v26) {
                Struct_1404fd010_v32* v32 = (Struct_1404fd010_v32*)curObject->unk00;
                Struct_1404fd010_v136* v136 = (Struct_1404fd010_v136*)v32;
                if (v32) {
                    _InterlockedIncrement((volatile long*)&v32->unk08);
                    v32 = (Struct_1404fd010_v32*)v136;
                }
                float v8_2 = unkC0 + unkC0;
                float zOut2 = neg_flt_max();
                Struct_1404fd010_v33* v33 = (Struct_1404fd010_v33*)*(char**)BSPathingLocation_GetCell((char*)&v32->unk10);
                char* v130 = (char*)v33;
                if (v33) {
                    _InterlockedIncrement((volatile long*)&v33->unk08);
                    v33 = (Struct_1404fd010_v33*)v130;
                }
                Struct_1404fd010_v135* v135 = nullptr;
                (*(void(__fastcall**)(char*, char**))(*(char**)v33 + 0x28))((char*)v33, (char**)&v135);
                (*(void(__fastcall**)(char*, float*, float, float*))(*(char**)v135 + 0x10))((char*)v135, v122, v8_2, &zOut2);
                if (v135) {
                    if (_InterlockedExchangeAdd((volatile long*)&v135->unk08, -1) == 1)
                        (*(void(__fastcall**)(char*, int))(*(char**)v135 + 0x18))((char*)v135, 1);
                    v33 = (Struct_1404fd010_v33*)v130;
                }
                if (_InterlockedExchangeAdd((volatile long*)&v33->unk08, -1) == 1)
                    (*(void(__fastcall**)(char*, int))(*(char**)v130 + 0x0))(v130, 1);

                float v36 = zOut2 + v8_2;
                zOut2 = v36;
                v31 = v122[2];
                if (v36 > v31) {
                    v31 = v36;
                    v122[2] = v36;
                }
                if (v136) {
                    if (_InterlockedExchangeAdd((volatile long*)&v136->unk08, -1) == 1)
                        (*(void(__fastcall**)(char*, int))(*(char**)v136 + 0x0))((char*)v136, 1);
                    v31 = v122[2];
                }
                float unk44 = v13->unk44;
                if (v31 < (v29 - unk44) || v31 > (unk44 + v29)) {
                    v25 = v124 + 1;
                    unk148 = saved;
                    continue;
                }
            }

            ptCur[2] = ptCur[2] + (v31 - v29);
            {
                Opaque_1404fd010_v38* v38 = (Opaque_1404fd010_v38*)BSPathingLocation_GetCell((char*)&curObject->unk00->unk10);
                Rec tmp161;
                Rec* v39 = (Rec*)BSPathingLocation_ctor_b6810((unsigned*)&tmp161, (unsigned*)v122, (char**)v38);
                Struct_1404fd010_v40* v40 = (Struct_1404fd010_v40*)curObject->unk00;
                unsigned char unk83 = v40->unk83;
                BSPathingLocation_assign((Rec*)&v40->unk58, v39);
                v40->unk83 = unk83;
                BSPathingLocation_dtor_b6ab0((Struct_1411b6ab0*)(&tmp161));
            }

            if (v114 <= 1) {
                ScrapArray arr2;
                arr2.unk0 = nullptr;
                arr2.data = nullptr;
                arr2.cap = 0;
                BSTArrayBase_ctor((char*)&arr2.size);
                {
                    IAllocatorFunctor fn2;
                    fn2.vtbl = vtbl_1417efb40;
                    fn2.alloc = &arr2;
                    BSTArrayBase_InitialReserve(&arr2.size, (void***)&fn2, 0x20, 0xC);
                    fn2.vtbl = vtbl_1417e1408;
                }
                {
                    Struct_1404fd010_v43* v43 = (Struct_1404fd010_v43*)curObject->unk00;
                    char* v148 = (char*)v43;
                    if (v43)
                        _InterlockedIncrement((volatile long*)&v43->unk08);
                    PathBuilderFlight_GetFlightPositions(&v148, &arr2, unkC0, v127);
                    if (v43 && _InterlockedExchangeAdd((volatile long*)&v43->unk08, -1) == 1)
                        (*(void(__fastcall**)(char*, int))(*(char**)v43 + 0x0))((char*)v43, 1);
                }
                {
                    Struct_1404fd010_v44* alloc = (Struct_1404fd010_v44*)((char*)*v2 + 0x90);
                    IAllocatorFunctor fn3;
                    fn3.vtbl = vtbl_1417e16e8;
                    fn3.alloc = alloc;
                    BSTArrayBase_SetAllocSize((unsigned*)&alloc->unk10, (void***)&fn3, alloc->unk08, arr2.size + 3, 0x48);
                    fn3.vtbl = vtbl_1417e1408;
                }
                {
                    Struct_140502030* v45 = *v2;
                    Rec tmp162;
                    Struct_1411b6ab0* pathingLocation = (Struct_1411b6ab0*)BSPathingLocation_ctor_b6600(&tmp162, &curObject->unk00->unk10);
                    float c0 = NiPoint3_ZERO;
                    float c1 = g_HighProcessData_ctor_float;
                    float c2 = g_HighProcessData_ctor_float_2;
                    Struct_1404fd010_v50* unk90 = (Struct_1404fd010_v50*)&v45->unk90;
                    IAllocatorFunctor fn4;
                    fn4.vtbl = vtbl_1417e16e8;
                    fn4.alloc = unk90;
                    unsigned int v51 = BSTArrayBase_AddUninitialized((unsigned*)&unk90->unk10, &fn4, unk90->unk08, 0x48);
                    fn4.vtbl = vtbl_1417e1408;
                    if (v51 != 0xFFFFFFFFu) {
                        Rec tmp163;
                        Struct_1411b6ab0* v53 = (Struct_1411b6ab0*)BSPathingLocation_ctor_b6600(&tmp163, pathingLocation);
                        float col[4];
                        col[0] = c0;
                        col[1] = c1;
                        col[2] = c2;
                        BSPathBuilder_ctor_03cd0(*(char**)unk90 + 0x48ULL * v51, v53, (unsigned int*)col);
                        BSPathingLocation_dtor_b6ab0(v53);
                    }
                    BSPathingLocation_dtor_b6ab0(pathingLocation);
                }
                for (unsigned int i = 0; i < arr2.size; ++i) {
                    char* data = arr2.data;
                    Opaque_1404fd010_v56* v56 = (Opaque_1404fd010_v56*)BSPathingLocation_GetCell((char*)&object->unk00->unk10);
                    Rec tmp166;
                    void* v57 = BSPathingLocation_ctor_b6810((unsigned*)&tmp166, (unsigned*)(data + 0xCULL * i), (char**)v56);
                    Struct_140502030* v58 = *a2;
                    Rec tmp164;
                    Struct_1411b6ab0* pathingLocation = (Struct_1411b6ab0*)BSPathingLocation_ctor_b6600(&tmp164, v57);
                    float c0 = NiPoint3_ZERO;
                    float c1 = g_HighProcessData_ctor_float;
                    float c2 = g_HighProcessData_ctor_float_2;
                    Struct_1404fd010_v63* unk90 = (Struct_1404fd010_v63*)&v58->unk90;
                    IAllocatorFunctor fn5;
                    fn5.vtbl = vtbl_1417e16e8;
                    fn5.alloc = unk90;
                    unsigned int v64 = BSTArrayBase_AddUninitialized((unsigned*)&unk90->unk10, &fn5, unk90->unk08, 0x48);
                    fn5.vtbl = vtbl_1417e1408;
                    if (v64 != 0xFFFFFFFFu) {
                        Rec tmp165;
                        Struct_1411b6ab0* v66 = (Struct_1411b6ab0*)BSPathingLocation_ctor_b6600(&tmp165, pathingLocation);
                        float col[4];
                        col[0] = c0;
                        col[1] = c1;
                        col[2] = c2;
                        BSPathBuilder_ctor_03cd0(*(char**)unk90 + 0x48ULL * v64, v66, (unsigned int*)col);
                        BSPathingLocation_dtor_b6ab0(v66);
                    }
                    BSPathingLocation_dtor_b6ab0(pathingLocation);
                    BSPathingLocation_dtor_b6ab0((Struct_1411b6ab0*)(&tmp166));
                }
                curObject = object;
                {
                    Struct_140502030* v67 = *a2;
                    Rec tmp167;
                    Struct_1411b6ab0* pathingLocation = (Struct_1411b6ab0*)BSPathingLocation_ctor_b6600(&tmp167, &curObject->unk00->unk58);
                    float c0 = NiPoint3_ZERO;
                    float c1 = g_HighProcessData_ctor_float;
                    float c2 = g_HighProcessData_ctor_float_2;
                    Struct_1404fd010_v72* unk90 = (Struct_1404fd010_v72*)&v67->unk90;
                    IAllocatorFunctor fn6;
                    fn6.vtbl = vtbl_1417e16e8;
                    fn6.alloc = unk90;
                    unsigned int v73 = BSTArrayBase_AddUninitialized((unsigned*)&unk90->unk10, &fn6, unk90->unk08, 0x48);
                    fn6.vtbl = vtbl_1417e1408;
                    if (v73 != 0xFFFFFFFFu) {
                        Rec tmp168;
                        Struct_1411b6ab0* v75 = (Struct_1411b6ab0*)BSPathingLocation_ctor_b6600(&tmp168, pathingLocation);
                        float col[4];
                        col[0] = c0;
                        col[1] = c1;
                        col[2] = c2;
                        BSPathBuilder_ctor_03cd0(*(char**)unk90 + 0x48ULL * v73, v75, (unsigned int*)col);
                        BSPathingLocation_dtor_b6ab0(v75);
                    }
                    BSPathingLocation_dtor_b6ab0(pathingLocation);
                }
                if (arr2.data) {
                    BSScrapArrayAllocator_Deallocate(&arr2);
                    arr2.size = 0;
                }
                BSTArrayBase_dtor_e0ca0(&arr2.size);
                v2 = a2;
            }

            v13 = (Struct_1404fd010_v13*)copy;
            bool ok = true;
            if (!v26) {
                Struct_1404fd010_v76* v76 = (Struct_1404fd010_v76*)curObject->unk00;
                float unk44 = copy->unk44;
                float unk60 = v76->unk60;
                if (unk60 < (v29 - unk44) || unk60 > (unk44 + v29)) {
                    Struct_1404fd010_v80* v80 = (Struct_1404fd010_v80*)*v2;
                    char* unk90 = v80->unk90;
                    if (unk90) {
                        unsigned int unkA0 = v80->unkA0;
                        for (unsigned int k = 0; k < unkA0; ++k) {
                            BSPathingNode_dtor(unk90);
                            unk90 += 0x48;
                        }
                        v13 = (Struct_1404fd010_v13*)copy;
                        BSTArrayHeapAllocator_Deallocate((void**)&v80->unk90);
                        v80->unkA0 = 0;
                    }
                    v80->unk88 = 0xFFFFFFFFFFFFFFFFULL;
                    v2 = a2;
                    v25 = v124 + 1;
                    unk148 = saved;
                    continue;
                }
                ptCur[2] = ptCur[2] + (unk60 - v122[2]);
                Struct_1404fd010_v137* v137 = (Struct_1404fd010_v137*)v76;
                if (v76) {
                    _InterlockedIncrement((volatile long*)&v76->unk08);
                    v76 = (Struct_1404fd010_v76*)curObject->unk00;
                }
                ok = PathBuilderFlight_ValidateVector((char**)&v137, (float*)&v76->unk58, ptCur, unkC0);
                if (v137) {
                    if (_InterlockedExchangeAdd((volatile long*)&v137->unk08, -1) == 1)
                        (*(void(__fastcall**)(char*, int))(*(char**)v137 + 0x0))((char*)v137, 1);
                }
            }

            if (ok) {
                if (v114 <= 1) {
                    Struct_1404fd010_v87* v87 = (Struct_1404fd010_v87*)curObject->unk00;
                    char* v150 = (char*)v87;
                    if (v87)
                        _InterlockedIncrement((volatile long*)&v87->unk08);
                    PathBuilderFlight_PadSolution(&v150, (char**)v2, unkC0);
                    if (v87 && _InterlockedExchangeAdd((volatile long*)&v87->unk08, -1) == 1)
                        (*(void(__fastcall**)(char*, int))(*(char**)v87 + 0x0))((char*)v87, 1);
                }
                Struct_1404fd010_v90* v88 = (Struct_1404fd010_v90*)curObject->unk00;
                v88->unk128 = ptCur[0];
                v88->unk12C = ptCur[1];
                v88->unk130 = ptCur[2];
                float ang2 = BSPathingGoal_GetZAngle((float*)v13, (float*)&v13->unk10);
                Struct_1404fd010_v90* v90 = (Struct_1404fd010_v90*)curObject->unk00;
                v90->unk83 = (v90->unk83 & 0xF7) | 4;
                v90->unk48 = ang2;
                v90->unk54 = 0;
                curObject->unk00->unk108 = *(uint64_t*)(arr1.data + 0x30ULL * v27);
                curObject->unk00->unk110 = *(float*)(arr1.data + 0x30ULL * v27 + 0x28);

                {
                    Struct_1404fd010_v91* alloc = (Struct_1404fd010_v91*)((char*)*v2 + 8);
                    IAllocatorFunctor fn7;
                    fn7.vtbl = vtbl_1418defb8;
                    fn7.alloc = alloc;
                    BSTArrayBase_SetAllocSize(&alloc->unk78, (void***)&fn7, (unsigned int)alloc->unk00 & 0x7FFFFFFFu, 2, 0x38);
                }
                {
                    Struct_1404fd010_v92* v92 = (Struct_1404fd010_v92*)*v2;
                    Rec tmp169;
                    Struct_1411b6ab0* pathingLocation = (Struct_1411b6ab0*)BSPathingLocation_ctor_b6600(&tmp169, &curObject->unk00->unk10);
                    Struct_1404fd010_v94* unk08 = (Struct_1404fd010_v94*)&v92->unk08;
                    IAllocatorFunctor fn8;
                    fn8.vtbl = vtbl_1418defb8;
                    fn8.alloc = unk08;
                    unsigned int v96 = BSTArrayBase_AddUninitialized(&unk08->unk78, &fn8, *(unsigned int*)unk08 & 0x7FFFFFFFu, 0x38);
                    fn8.vtbl = vtbl_1417e1408;
                    if (v96 != 0xFFFFFFFFu) {
                        Rec tmp170;
                        Struct_1411b6ab0* v99 = (Struct_1411b6ab0*)BSPathingLocation_ctor_b6600(&tmp170, pathingLocation);
                        char* basePtr = (*(int*)unk08 < 0) ? ((char*)&unk08->unk08) : unk08->unk08;
                        BSVirtualPathingNode_ctor_03710(basePtr + 0x38ULL * v96, v99);
                        BSPathingLocation_dtor_b6ab0(v99);
                    }
                    BSPathingLocation_dtor_b6ab0(pathingLocation);
                }
                {
                    Struct_1404fd010_v101* v101 = (Struct_1404fd010_v101*)*a2;
                    Rec tmp171;
                    Struct_1411b6ab0* pathingLocation = (Struct_1411b6ab0*)BSPathingLocation_ctor_b6600(&tmp171, &curObject->unk00->unk58);
                    Struct_1404fd010_v94* unk08 = (Struct_1404fd010_v94*)&v101->unk08;
                    IAllocatorFunctor fn9;
                    fn9.vtbl = vtbl_1418defb8;
                    fn9.alloc = unk08;
                    unsigned int v105 = BSTArrayBase_AddUninitialized(&unk08->unk78, &fn9, *(unsigned int*)unk08 & 0x7FFFFFFFu, 0x38);
                    fn9.vtbl = vtbl_1417e1408;
                    if (v105 != 0xFFFFFFFFu) {
                        Rec tmp172;
                        Struct_1411b6ab0* v107 = (Struct_1411b6ab0*)BSPathingLocation_ctor_b6600(&tmp172, pathingLocation);
                        char* basePtr = (*(int*)unk08 < 0) ? ((char*)&unk08->unk08) : unk08->unk08;
                        BSVirtualPathingNode_ctor_03710(basePtr + 0x38ULL * v105, v107);
                        BSPathingLocation_dtor_b6ab0(v107);
                    }
                    BSPathingLocation_dtor_b6ab0(pathingLocation);
                }
                PathBuilderFlight_CalculateTangents((char**)a2);
                result = 1;
                goto done;
            }

            {
                Struct_1404fd010_v80* v80 = (Struct_1404fd010_v80*)*v2;
                char* unk90 = v80->unk90;
                if (unk90) {
                    unsigned int unkA0 = v80->unkA0;
                    for (unsigned int k = 0; k < unkA0; ++k) {
                        BSPathingNode_dtor(unk90);
                        unk90 += 0x48;
                    }
                    BSTArrayHeapAllocator_Deallocate((void**)&v80->unk90);
                    v80->unkA0 = 0;
                }
                v13 = (Struct_1404fd010_v13*)copy;
                v80->unk88 = 0xFFFFFFFFFFFFFFFFULL;
                v2 = a2;
                v25 = v124 + 1;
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
