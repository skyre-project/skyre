// name: bhkCartTether::Init  // src: LE_MAP (?Init@bhkCartTether@@IAEXPAVNiAVObject@@0@Z, matched by call graph: the one unmatched caller of a matched callee)
// sub_1403f8790: initializes horse-cart hitch physics (tilt prevent action, harness bones, hitch sphere rigid body)
#include "types/bhkRigidBody.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/bhkSphereShape.h"
#include "types/bhkCollisionObject.h"
#include "types/bhkWorld.h"
#include "types/hkReferencedObject.h"
#include "types/NiRefObject.h"
#include "types/bhkRefObject.h"
#include "types/bhkCartTether.h"
#include "types/NiNode.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_1403f8790_ext: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403f8790_ext {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403f8790_ext) == 0x18, "Struct_1403f8790_ext layout");
}

namespace {
// Struct_1403f8790_hk3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403f8790_hk3 {
    unsigned char _pad_0[0x20];
    unsigned char collidable[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1403f8790_hk3) == 0x28, "Struct_1403f8790_hk3 layout");
}

namespace {
// Struct_1403f8790_DAT_1420bce08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403f8790_DAT_1420bce08 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403f8790_DAT_1420bce08) == 0x28, "Struct_1403f8790_DAT_1420bce08 layout");
}

namespace {
// Struct_1403f8790_hk3Coll: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403f8790_hk3Coll {
    unsigned char _pad_0[0x2C];
    unsigned int filterInfo;  // 2C  src: GUESS (low)
};
static_assert(sizeof(Struct_1403f8790_hk3Coll) == 0x30, "Struct_1403f8790_hk3Coll layout");
}

namespace {
// Struct_1403f8790_newRb: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403f8790_newRb {
    unsigned char _pad_0[0x28];
    unsigned char constraints[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of bhkRigidBody)
};
static_assert(sizeof(Struct_1403f8790_newRb) == 0x30, "Struct_1403f8790_newRb layout");
}

namespace {
// Struct_1403f8790_world: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403f8790_world {
    unsigned char _pad_0[0x430];
    void* havokWorld;  // 430  src: GUESS (low)
};
static_assert(sizeof(Struct_1403f8790_world) == 0x438, "Struct_1403f8790_world layout");
}

// Opaque_1403f8790_pLeft: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403f8790_pLeft;

// Opaque_1403f8790_pPole: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403f8790_pPole;

// Opaque_1403f8790_pRight: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403f8790_pRight;

namespace {
// Struct_1403f8790_hkBody: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403f8790_hkBody {
    unsigned char _pad_0[0x10];
    void* world;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1403f8790_hkBody) == 0x18, "Struct_1403f8790_hkBody layout");
}

namespace {
struct Node1402fa190 {
    void* vtbl;
    char pad08[8];
    char* field10;
};
struct Obj;
struct RefObj;

struct alignas(16) bhkRigidBodyCinfo {
    uint32_t collisionFilterInfo;       // +0x00 (rbp-0x50)
    uint32_t pad04;                     // +0x04
    void* shape;                        // +0x08 (rbp-0x48)
    void* unk10;                        // +0x10 (rbp-0x40)
    void* arrData;                      // +0x18 (rbp-0x38)
    int32_t arrSize;                    // +0x20 (rbp-0x30)
    int32_t arrCapAndFlags;             // +0x24 (rbp-0x2c)
    char pad28[0x28];                   // +0x28 .. +0x4f (rbp-0x28 .. rbp-0x01)
    __m128 position;                    // +0x50 (rbp+0x00)
    __m128 rotation;                    // +0x60 (rbp+0x10)
    char pad70[0x60];                   // +0x70 .. +0xcf (rbp+0x20 .. rbp+0x7f)
    float mass;                         // +0xd0 (rbp+0x80)
    char padD4[0x28];                   // +0xd4 .. +0xfb (rbp+0x84 .. rbp+0xab)
    uint8_t motionType;                 // +0xfc (rbp+0xac)
    char padFD[0x53];                   // +0xfd .. +0x14f
};
}  // namespace

extern "C" __declspec(thread) unsigned tls_memContext;
extern "C" __declspec(thread) int _Init_thread_epoch;

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned int DAT_14325a844;

extern "C" int DAT_143337a98;
extern "C" int DAT_143337a50;
extern "C" int DAT_143337858;
extern "C" int DAT_1433378c8;
extern "C" int DAT_1433378e0;
extern "C" int DAT_143337978;
extern "C" int DAT_143337880;
extern "C" int DAT_143337670;

extern "C" char vtbl_141865328[];
extern "C" char vtbl_1418654c8[];
extern "C" char vtbl_141865740[];
extern "C" char vtbl_1418656f8[];
extern "C" char vtbl_141826ec8[];
extern "C" char vtbl_141827e28[];
extern "C" char vtbl_141827fe0[];
extern "C" char vtbl_141828f00[];
extern "C" char vtbl_141827120[];
extern "C" char vtbl_141828198[];

extern "C" float DAT_141865b74;
extern "C" float DAT_1417fde5c;
extern "C" float DAT_141b5be14;
extern "C" float DAT_141b5be60;
extern "C" __m128 DAT_141b5c730;
extern "C" float DAT_14209e150;
extern "C" float DAT_14209e168;
extern "C" float DAT_14209e180;
extern "C" float DAT_14209e270;

extern "C" const char* DAT_14209e1e0;
extern "C" const char* DAT_14209e1f8;
extern "C" const char* DAT_14209e210;
extern "C" const char* DAT_14209e228;

extern "C" void* DAT_1420bce08;

extern "C" char* DAT_1431e0ae8;
extern "C" int DAT_1431e0af0;
extern "C" char* DAT_1431e0af8;
extern "C" int DAT_1431e0b00;
extern "C" char* DAT_1431e0b08;
extern "C" int DAT_1431e0b10;

extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" void DebugPrint_Stripped_1fe70(const char* fmt, ...);  // 14021fe70
extern "C" Node1402fa190* bhkCollisionObject_func(bhkCollisionObject* self);
extern "C" void ConstrainCartToHorse_f9650(char* self, char* ownerB);  // 1403f9650
extern "C" void AttachWheelActions(Obj* a1);  // 1403f9c70
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);  // 140aa3c80
extern "C" char* hkpUnaryAction_ctor(char* self, char* a2, char* flag);  // 140b500c0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(char** str);  // 140eb1100
extern "C" void NiRefObject_DeleteThis(void*** a);  // 140eebf20
extern "C" void NiQuaternion_FromRotation(float* q, const float* m);  // 140ef9250
extern "C" NiNode* BSUtilities_GetObjectByName(Obj* obj, void* key, bool fallback);  // 140fddac0
extern "C" void** bhkWorldObject_ctor(void** self);  // 141047aa0
extern "C" bool bhkWorld_SetCollisionGroup(void* obj, int id, unsigned char flag, char force);  // 14104cb00
extern "C" long long NiNode_FindCollisionObject(char* self);  // 141052030
extern "C" __int64 bhkRigidBodyCinfo_ctor(char* self);  // 141055d90
extern "C" void bhkRigidBody_AddLinkedObject(char* self, char* obj);  // 141059220
extern "C" void bhkRigidBody_AddActConToWorld(bhkRigidBody* self, bhkWorld* a2);  // 141059330
extern "C" void bhkSphereShape_Init(char* self, char* cinfo);  // 141089d10
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void BSFixedString_Release_On_4da80();  // 14174da80
extern "C" void BSFixedString_Release_On_4da90();  // 14174da90
extern "C" void BSFixedString_Release_On_4daa0();  // 14174daa0

namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(tls_memContext) {
        tls_memContext = tag;
    }
    __forceinline ~TagScope() {
        tls_memContext = old;
    }
};
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1403f8790(bhkCartTether* cartLink /* src: GUESS (medium) */, Obj* mountNode /* src: GUESS (medium) */, Obj* cartNode /* src: GUESS (medium) */) {
    TagScope tagGuard(0x32);

    if (!mountNode || !cartNode)
        return;

    *(uint16_t*)&cartLink->flags |= 0x41u;

    bhkCollisionObject* horseCollision = (bhkCollisionObject*)NiNode_FindCollisionObject((char*)mountNode);
    if (horseCollision) {
        Node1402fa190* horseBody = bhkCollisionObject_func(horseCollision);
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        void** action = (void**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);
        if (action) {
            ((bhkRefObject*)action)->bhkRefObject::Construct();
            action[3] = nullptr;
            action[0] = vtbl_141865328;
            ++bhkAction_iCount;
            action[0] = vtbl_1418654c8;
            ++bhkUnaryAction_iCount;
            action[0] = vtbl_141865740;

            hkMemoryRouter* tlsPtr = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator* hkAlloc = tlsPtr->heap;
            hkReferencedObject* hkAct = (hkReferencedObject*)hkAlloc->blockAlloc(0x38);
            hkAct->memSizeAndFlags = 0x38;
            hkpUnaryAction_ctor((char*)hkAct, horseBody->field10, nullptr);
            *(void**)hkAct = vtbl_1418656f8;
            ((bhkSerializable*)action)->SetReferencedObject_1410829c0(hkAct);
            hkReferencedObject_RemoveReference((RefObj*)hkAct);
        } else {
            action = nullptr;
        }

        bhkRigidBody_AddLinkedObject((char*)horseBody, (char*)action);
        Struct_1403f8790_hkBody* hkBody = (Struct_1403f8790_hkBody*)horseBody->field10;
        if (hkBody && hkBody->world) {
            Struct_1403f8790_world* world = (Struct_1403f8790_world*)((bhkRigidBody*)horseBody)->GetWorld1();
            bhkWorld* worldPtr = (bhkWorld*)(world ? world->havokWorld : nullptr);
            if (worldPtr)
                bhkRigidBody_AddActConToWorld((bhkRigidBody*)horseBody, worldPtr);
        }
    }

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    bhkSphereShape* sphere = (bhkSphereShape*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, false);
    if (sphere) {
        sphere->bhkRefObject::Construct();
        sphere->serializable = nullptr;
        ((void**)sphere)[0] = vtbl_141826ec8;
        sphere->materialID = 0;
        ++bhkShape_iCount;
        ((void**)sphere)[0] = vtbl_141827e28;
        ++bhkSphereRepShape_iCount;
        ((void**)sphere)[0] = vtbl_141827fe0;
        ++bhkConvexShape_iCount;
        ((void**)sphere)[0] = vtbl_141828f00;
        ++bhkSphereShape_iCount;

        struct {
            uint32_t a;
            float r;
        } sphereParam;
        sphereParam.a = 0;
        sphereParam.r = kFloat_0p05715;
        sphere->Init((char*)&sphereParam);
    } else {
        sphere = nullptr;
    }

    if (sphere)
        _InterlockedIncrement((volatile long*)&sphere->_refCount);

    if (bhkCartTether_Init_guard_2 > _Init_thread_epoch) {
        crt_Init_thread_header(&bhkCartTether_Init_guard_2);
        if (bhkCartTether_Init_guard_2 == -1) {
            BSFixedString_ctor_b0f90(&g_strFrontBar, "FrontBar");
            crt_atexit(BSFixedString_Release_On_4da90);
            crt_Init_thread_footer(&bhkCartTether_Init_guard_2);
        }
    }

    Obj* frontBar = (Obj*)BSUtilities_GetObjectByName(mountNode, &g_strFrontBar, true);
    bhkCollisionObject* frontBarCo = (bhkCollisionObject*)(frontBar ? (char*)NiNode_FindCollisionObject((char*)frontBar) : nullptr);
    bhkCollisionObject* a3Co = (bhkCollisionObject*)NiNode_FindCollisionObject((char*)cartNode);

    if (frontBarCo && a3Co) {
        char* strPole = nullptr;
        Opaque_1403f8790_pPole* pPole = (Opaque_1403f8790_pPole*)BSFixedString_ctor_b0f90(&strPole, sHarnessBoneCart_Cart);
        Obj* poleObj = (Obj*)BSUtilities_GetObjectByName(frontBar, pPole, true);
        BSFixedString_Release(&strPole);

        char* poleNode = nullptr;
        if (poleObj && (poleNode = (char*)((NiNode*)poleObj)->AsNode()) != nullptr) {
            char* strLeft = nullptr;
            Opaque_1403f8790_pLeft* pLeft = (Opaque_1403f8790_pLeft*)BSFixedString_ctor_b0f90(&strLeft, sHarnessBoneLeft_Cart);
            NiNode* leftBone = BSUtilities_GetObjectByName(cartNode, pLeft, true);
            BSFixedString_Release(&strLeft);

            if (leftBone) {
                char* strRight = nullptr;
                Opaque_1403f8790_pRight* pRight = (Opaque_1403f8790_pRight*)BSFixedString_ctor_b0f90(&strRight, sHarnessBoneRight_Cart);
                NiNode* rightBone = BSUtilities_GetObjectByName(cartNode, pRight, true);
                BSFixedString_Release(&strRight);

                if (rightBone) {
                    (*(void (**)(char*, char*, bool))(*(char**)poleNode + 0x1a8))(poleNode, (char*)leftBone, true);
                    (*(void (**)(char*, char*, bool))(*(char**)poleNode + 0x1a8))(poleNode, (char*)rightBone, true);
                    float x = fTetherOffsetX_Cart;
                    float y = fTetherOffsetY_Cart;
                    float z = fTetherOffsetZ_Cart;
                    rightBone->local.translate.x = x;
                    rightBone->local.translate.y = y;
                    rightBone->local.translate.z = z;
                    __m128 xv = _mm_xor_ps(_mm_set_ss(x), kMask_AllS_copy3);
                    leftBone->local.translate.x = _mm_cvtss_f32(xv);
                    leftBone->local.translate.y = y;
                    leftBone->local.translate.z = z;
                } else {
                    DebugPrint_Stripped_1fe70("Right harness bone %s not found on horse.", sHarnessBoneRight_Cart);
                }
            } else {
                DebugPrint_Stripped_1fe70("Left harness bone %s not found on horse.", sHarnessBoneLeft_Cart);
            }
        } else {
            DebugPrint_Stripped_1fe70("Cart pole %s is either not a node or not found.", sHarnessBoneCart_Cart);
        }

        if (bhkCartTether_Init_guard_3 > _Init_thread_epoch) {
            crt_Init_thread_header(&bhkCartTether_Init_guard_3);
            if (bhkCartTether_Init_guard_3 == -1) {
                BSFixedString_ctor_b0f90(&bhkCartTether_Init_static_BSFixedString, sHorseConnect_Cart);
                crt_atexit(BSFixedString_Release_On_4daa0);
                crt_Init_thread_footer(&bhkCartTether_Init_guard_3);
            }
        }

        NiNode* targetBone = BSUtilities_GetObjectByName(cartNode, &bhkCartTether_Init_static_BSFixedString, true);
        if (targetBone) {
            float quat[4];
            NiQuaternion_FromRotation(quat, (const float*)&targetBone->world);

            float scale = kFloat_0p0142875;
            float px = targetBone->world.translate.x * scale;
            float py = targetBone->world.translate.y * scale;
            float pz = targetBone->world.translate.z * scale;

            __m128 q = _mm_set_ss(quat[1]);
            q = _mm_shuffle_ps(q, q, 0xE1);
            q = _mm_move_ss(q, _mm_set_ss(quat[2]));
            q = _mm_shuffle_ps(q, q, 0xC6);
            q = _mm_move_ss(q, _mm_set_ss(quat[3]));
            q = _mm_shuffle_ps(q, q, 0x27);
            q = _mm_move_ss(q, _mm_set_ss(quat[0]));
            q = _mm_shuffle_ps(q, q, 0x39);

            __m128 squaredQuat = _mm_mul_ps(q, q);
            __m128 pairSum = _mm_add_ps(_mm_shuffle_ps(squaredQuat, squaredQuat, 0x4E), squaredQuat);
            __m128 quadSum = _mm_add_ps(_mm_shuffle_ps(pairSum, pairSum, 0xB1), pairSum);
            __m128 lenSq = _mm_shuffle_ps(quadSum, quadSum, 0);
            __m128 zero = _mm_setzero_ps();
            __m128 cmpZero = _mm_cmpeq_ss(lenSq, zero);
            __m128 rsqrt = _mm_rsqrt_ss(lenSq);
            __m128 half = _mm_set_ss(kFloat_0p5_copy3);
            __m128 three = _mm_set_ss(kFloat_3_copy2);
            __m128 term = _mm_sub_ss(three, _mm_mul_ss(_mm_mul_ss(lenSq, rsqrt), rsqrt));
            __m128 invLen = _mm_mul_ss(_mm_mul_ss(half, rsqrt), term);
            __m128 maskedInv = _mm_andnot_ps(cmpZero, invLen);
            __m128 qNorm = _mm_mul_ps(q, _mm_shuffle_ps(maskedInv, maskedInv, 0));

            bhkRigidBodyCinfo cinfo;
            bhkRigidBodyCinfo_ctor((char*)&cinfo);
            cinfo.motionType = 4;
            cinfo.mass = fMass_Cart;

            __m128 pos = _mm_setzero_ps();
            pos = _mm_move_ss(pos, _mm_set_ss(px));
            pos = _mm_shuffle_ps(pos, pos, 0xE1);
            pos = _mm_move_ss(pos, _mm_set_ss(py));
            pos = _mm_shuffle_ps(pos, pos, 0xC6);
            pos = _mm_move_ss(pos, _mm_set_ss(pz));
            pos = _mm_shuffle_ps(pos, pos, 0xC9);

            cinfo.position = pos;
            cinfo.rotation = qNorm;

            Node1402fa190* cartBody = bhkCollisionObject_func(a3Co);
            Struct_1403f8790_hk3* cartHavok = (Struct_1403f8790_hk3*)cartBody->field10;
            Struct_1403f8790_hk3Coll* hk3Coll = (Struct_1403f8790_hk3Coll*)(cartHavok ? (char*)&cartHavok->collidable : nullptr);
            uint32_t filterInfo = 0;
            if (cartHavok && hk3Coll)
                filterInfo = hk3Coll->filterInfo;

            bhkWorld_SetCollisionGroup(mountNode, filterInfo >> 16, 1, 0);
            cinfo.collisionFilterInfo = (filterInfo & 0xFFFFFF80u) | 0x21u;
            cinfo.shape = sphere->referencedObject;

            Struct_1403f8790_newRb* newRb = (Struct_1403f8790_newRb*)MemoryManager_Allocate_0b9f0(0x40);
            if (newRb) {
                bhkWorldObject_ctor((void**)newRb);
                ((void**)newRb)[0] = vtbl_141827120;
                ++g_TESObjectREFR_BuildAcousticSpaceRigidBody_count;
                ((void**)newRb)[0] = vtbl_141828198;
                Struct_1403f8790_ext* ext = (Struct_1403f8790_ext*)&newRb->constraints;
                BSTArrayHeapAllocator_ctor((char*)ext);
                BSTArrayBase_ctor((char*)&ext->unk10);
                ((bhkRigidBody*)newRb)->bhkRigidBody::Init((char*)&cinfo);
                ++bhkRigidBody_iCount;
            } else {
                newRb = nullptr;
            }

            cartLink->SetBody((bhkSimpleShapePhantom*)newRb);
            AttachWheelActions(mountNode);
            ConstrainCartToHorse_f9650((char*)frontBarCo, (char*)cartLink);
            cartLink->SetSceneGraphObject(targetBone);

            if (bhkCartTether_Init_guard > _Init_thread_epoch) {
                crt_Init_thread_header(&bhkCartTether_Init_guard);
                if (bhkCartTether_Init_guard == -1) {
                    BSFixedString_ctor_b0f90(&g_strFrontHorseCarriage01, "FrontHorseCarriage01");
                    crt_atexit(BSFixedString_Release_On_4da80);
                    crt_Init_thread_footer(&bhkCartTether_Init_guard);
                }
            }

            NiNode* carriageNode = BSUtilities_GetObjectByName(frontBar, &g_strFrontHorseCarriage01, true);
            if (carriageNode) {
                char* oldNode = (char*)cartLink->node;
                if (oldNode != (char*)carriageNode) {
                    _InterlockedIncrement((volatile long*)&carriageNode->_refCount);
                    cartLink->node = carriageNode;
                    if (oldNode) {
                        if (_InterlockedExchangeAdd((volatile long*)(oldNode + 8), -1) == 1)
                            ((NiRefObject*)oldNode)->DeleteThis();
                    }
                }
            }

            cinfo.arrSize = 0;
            if (cinfo.arrCapAndFlags >= 0) {
                uint32_t byteCap = (uint32_t)(cinfo.arrCapAndFlags & 0x3FFFFFFF) * 8;
                ((hkMemoryAllocator*)&hkContainerHeapAllocator_s_alloc)->bufFree(cinfo.arrData, byteCap);
            }
        }
    }

    if (sphere) {
        if (_InterlockedExchangeAdd((volatile long*)&sphere->_refCount, -1) == 1)
            ((NiRefObject*)sphere)->DeleteThis();
    }
}
