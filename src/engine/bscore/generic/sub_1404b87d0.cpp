// name: `anonymous namespace'::PhysicsWorldHandler::AddToWorld  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSPSysHavokUpdateModifier::ICollisionObjectHandler; the LE vtable of the class has the same number of slots and this function there)
// sub_1404b87d0: resolves two Scaleform-style list lookups on a2 and a1 and applies float vector updates via sub_141058d70/sub_141058e40.
#include "types/_A0xfb1f2ecb__PhysicsWorldHandler.h"
#include "types/bhkRigidBody.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1404b87d0_bodyCur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404b87d0_bodyCur {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404b87d0_bodyCur) == 0x10, "Struct_1404b87d0_bodyCur layout");
}

namespace {
// Struct_1404b87d0_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404b87d0_cur {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404b87d0_cur) == 0x10, "Struct_1404b87d0_cur layout");
}

namespace {
// Struct_1404b87d0_formEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404b87d0_formEntry {
    unsigned char _pad_0[0x20];
    char* bodyList;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1404b87d0_formEntry) == 0x28, "Struct_1404b87d0_formEntry layout");
}

namespace {
// Struct_1404b87d0_list: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404b87d0_list {
    unsigned char _pad_0[0x40];
    void* formList;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_1404b87d0_list) == 0x48, "Struct_1404b87d0_list layout");
}

extern "C" char DAT_143337690[];
extern "C" char DAT_143337678[];
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" char DAT_141865ba0[];
extern "C" float DAT_1417fde5c;

extern "C" void bhkRigidBody_SetLinearVelocity(bhkRigidBody* self, void* arg);  // 141058d70
extern "C" void bhkRigidBody_SetAngularVelocity(bhkRigidBody* self, void* arg);  // 141058e40

extern "C" char sub_1404b87d0(_A0xfb1f2ecb__PhysicsWorldHandler* owner /* src: GUESS (low) */, Struct_1404b87d0_list* list /* src: GUESS (low) */, float* linVel /* src: GUESS (medium) */, float* angVel /* src: GUESS (medium) */) {
    typedef char (*FnC)(char*, void*);
    char retVal = (char)(uintptr_t)((char*)owner);  // src: GUESS (medium)
    char* child = (char*)owner->world;  // src: GUESS (medium)
    if (child) {
        retVal = (*(char (**)(char*, char*, unsigned int, unsigned int, int, char))(*(char**)child + 0x1a8))(
            child, (char*)list, 1, 1, owner->collisionGroup, 1);
        char* formList = (char*)list->formList;  // src: GUESS (medium)
        if (formList) {
            Struct_1404b87d0_cur* cur = (Struct_1404b87d0_cur*)(*(char* (**)(char*))(*(char**)formList + 0x10))(formList);  // src: GUESS (low)
            char hasFormMatch = 0;  // src: GUESS (medium)
            if (cur) {
                for (;;) {
                    if ((char*)cur == fBS2HkScaleSC) {
                        hasFormMatch = 1;
                        break;
                    }
                    cur = (Struct_1404b87d0_cur*)cur->next;
                    if (!cur) break;
                }
            }
            retVal = 0;
            if (hasFormMatch)
                retVal = (char)(uintptr_t)formList;
            Struct_1404b87d0_formEntry* formEntry = (Struct_1404b87d0_formEntry*)(hasFormMatch ? formList : 0);  // src: GUESS (medium)
            if (formEntry) {
                char* bodyList = formEntry->bodyList;  // src: GUESS (medium)
                if (bodyList) {
                    Struct_1404b87d0_bodyCur* bodyCur = (Struct_1404b87d0_bodyCur*)(*(char* (**)(char*))(*(char**)bodyList + 0x10))(bodyList);  // src: GUESS (low)
                    char hasBodyMatch = 0;  // src: GUESS (medium)
                    if (bodyCur) {
                        for (;;) {
                            if ((char*)bodyCur == bhkRigidBody_ms_RTTI) {
                                hasBodyMatch = 1;
                                break;
                            }
                            bodyCur = (Struct_1404b87d0_bodyCur*)bodyCur->next;
                            if (!bodyCur) break;
                        }
                    }
                    retVal = hasBodyMatch;
                    bhkRigidBody* bodyObj = (bhkRigidBody*)(hasBodyMatch ? bodyList : 0);  // src: GUESS (medium)
                    if (bodyObj) {
                        __declspec(align(16)) float vec[4];  // src: GUESS (medium)
                        if (linVel[0] == NiPoint3_ZERO && linVel[1] == g_HighProcessData_ctor_float && linVel[2] == g_HighProcessData_ctor_float_2 &&
                            angVel[0] == NiPoint3_ZERO && angVel[1] == g_HighProcessData_ctor_float && angVel[2] == g_HighProcessData_ctor_float_2) {
                            _mm_store_ps(vec, _mm_load_ps((const float*)kVec4_0_0_1_0));
                            return ((FnC)bhkRigidBody_SetLinearVelocity)((char*)bodyObj, vec);
                        }
                        float scale = kFloat_0p0142875;  // src: GUESS (medium)
                        vec[0] = linVel[0] * scale;
                        vec[1] = linVel[1] * scale;
                        vec[2] = linVel[2] * scale;
                        vec[3] = 0.0f;
                        bodyObj->SetLinearVelocity(vec);
                        vec[0] = angVel[0];
                        vec[1] = angVel[1];
                        vec[2] = angVel[2];
                        vec[3] = 0.0f;
                        return ((FnC)bhkRigidBody_SetAngularVelocity)((char*)bodyObj, vec);
                    }
                }
            }
        }
    }
    return retVal;  // src: GUESS (low)
}
