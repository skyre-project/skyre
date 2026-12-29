// name: hkpConstraintUtils::convertToPowered  // src: LE_MAP (?convertToPowered@hkpConstraintUtils@@SAPAVhkpConstraintInstance@@PBV2@PAVhkpConstraintMotor@@VhkBool@@@Z, matched by unique string "Only limited hinges and ragdoll constraints can ...")
// sub_140bac890: hkpConstraintUtils::convertToPowered
#include "types/hkpPositionConstraintMotor.h"
#include "types/hkpRagdollConstraintData.h"
#include "types/hkpLimitedHingeConstraintData.h"
#include "types/hkpEntity.h"
#include "types/hkpConstraintData.h"
#include "types/hkpConstraintInstance.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140bac890_newData: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of hkpLimitedHingeConstraintData, field names from there)
struct Struct_140bac890_newData {
    unsigned char _pad_0[0x20];
    unsigned char atoms[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140bac890_newData) == 0x28, "Struct_140bac890_newData layout");
}

namespace {
// Struct_140bac890_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bac890_data {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140bac890_data) == 0x28, "Struct_140bac890_data layout");
}

// Opaque_140bac890_s1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bac890_s1;

// Opaque_140bac890_s2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bac890_s2;

namespace {
struct RefObj {
    void* vftable;
    uint16_t memSizeAndFlags;
    uint16_t refCount;
};
}

extern "C" unsigned int DAT_14325a844;
extern "C" void* DAT_14325a898;

extern "C" void hkReferencedObject_RemoveReference(hkReferencedObject* obj);  // 140aa2770
extern "C" void* hkErrStream_ctor(void* self, void* buf, int size);  // 140aa6e90
extern "C" unsigned long long* hkStringPtr_ctor_a77f0(void* self, void* v, int unused);  // 140aa77f0
extern "C" void hkOstream_dtor_aeed0(void* self);  // 140aaeed0
extern "C" void* hkOstream_write_char_const(char* self, const char* a2);  // 140aaf000
extern "C" hkpConstraintInstance* hkpConstraintInstance_ctor_63680(hkpConstraintInstance* self, hkpEntity* a, hkReferencedObject* b, hkpConstraintData* c, unsigned char prio);  // 140b63680
extern "C" hkpLimitedHingeConstraintData* hkpLimitedHingeConstraintData_ctor(void* a1);  // 140b64410
extern "C" void hkpLimitedHingeConstraintData_setMotorEnabled(void* a, void* b, void* c);  // 140b64c60
extern "C" void hkpLimitedHingeConstraintData_setMotor(void* a1, hkpConstraintMotor* a2);  // 140b64ca0
extern "C" hkpRagdollConstraintData* hkpRagdollConstraintData_ctor_64e80(hkpRagdollConstraintData* p);  // 140b64e80
extern "C" void sub_140b657f0(void* a, void* b);
extern "C" void sub_140b65810(void* a, void* b);
extern "C" void sub_140b65840(void* a, void* b);
extern "C" void hkpRagdollConstraintData_setMotorsEnabled(void* a, void* b, void* c);  // 140b65880
extern "C" void hkpLimitedHingeConstraintData_Atoms_ctor_ad9d0(void* a1, void* a2);  // 140bad9d0
extern "C" void hkpRagdollConstraintData_Atoms_ctor_ada00(void* a1, void* a2);  // 140bada00

namespace {
__forceinline void* hkThreadAlloc(uint32_t size) {
    void** tls = (void**)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    void* mem = tls[11];
    void* p = (*(void*(__fastcall**)(void*, uint32_t))(*(uintptr_t*)mem + 8))(mem, size);
    *(uint16_t*)((char*)p + 8) = size;
    return p;
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" hkpConstraintInstance* sub_140bac890(hkpConstraintInstance* sourceInstance /* src: GUESS (medium) */, hkpPositionConstraintMotor* motorSpec /* src: GUESS (medium) */, unsigned char enableFlag /* src: GUESS (medium) */) {  // src: GUESS (confidence: low) (read off the code: motorSpec -> hkpPositionConstraintMotor)
    hkpConstraintData* data = sourceInstance->data;
    hkpEntity* entA = sourceInstance->entities[0];
    hkpEntity* entB = sourceInstance->entities[1];

    int type = data->getType();
    Struct_140bac890_newData* newData;

    if (type != 2) {
        if (type != 7) {
            void* stream[4];
            char buf[0x200];

            hkErrStream_ctor(stream, buf, 0x200);
            const char* name = (const char*)((uintptr_t)sourceInstance->name._data & ~1ULL);
            Opaque_140bac890_s1* afterPrefix = (Opaque_140bac890_s1*)hkOstream_write_char_const((char*)stream, "Cannot convert constraint \"");
            Opaque_140bac890_s2* afterName = (Opaque_140bac890_s2*)hkOstream_write_char_const((char*)afterPrefix, name);
            hkOstream_write_char_const((char*)afterName, "\" to a powered constraint.");
            (*(void(__fastcall**)(void*, int, uint32_t, char*, const char*, int))(*(uintptr_t*)hkSingleton_hkError_s_instance + 0x18))(
                hkSingleton_hkError_s_instance,
                1,
                0xABBA1B34u,
                buf,
                "Constraint\\Bilateral\\hkpConstraintUtils.cpp",
                0x72);
            hkOstream_dtor_aeed0(stream);

            hkErrStream_ctor(stream, buf, 0x200);
            hkOstream_write_char_const((char*)stream, "Only limited hinges and ragdoll constraints can be powered.");
            (*(void(__fastcall**)(void*, int, uint32_t, char*, const char*, int))(*(uintptr_t*)hkSingleton_hkError_s_instance + 0x18))(
                hkSingleton_hkError_s_instance,
                1,
                0xABBA1B34u,
                buf,
                "Constraint\\Bilateral\\hkpConstraintUtils.cpp",
                0x73);
            hkOstream_dtor_aeed0(stream);
            return nullptr;
        }

        hkpRagdollConstraintData* raw = (hkpRagdollConstraintData*)hkThreadAlloc(0x180);  // src: GUESS (confidence: low) (read off the code: raw -> hkpRagdollConstraintData (ragdoll branch) and hkpLimitedHingeConstraintDa)
        newData = (Struct_140bac890_newData*)hkpRagdollConstraintData_ctor_64e80(raw);
        hkpRagdollConstraintData_Atoms_ctor_ada00(((Struct_140bac890_data*)data)->unk20, &newData->atoms);
        sub_140b657f0(newData, motorSpec);
        sub_140b65840(newData, motorSpec);
        sub_140b65810(newData, motorSpec);
        hkpRagdollConstraintData_setMotorsEnabled(newData, nullptr, (char*)(uintptr_t)enableFlag);
    } else {
        hkpLimitedHingeConstraintData* raw = (hkpLimitedHingeConstraintData*)hkThreadAlloc(0x110);
        newData = (Struct_140bac890_newData*)hkpLimitedHingeConstraintData_ctor(raw);
        hkpLimitedHingeConstraintData_Atoms_ctor_ad9d0(((Struct_140bac890_data*)data)->unk20, &newData->atoms);
        hkpLimitedHingeConstraintData_setMotor(newData, motorSpec);
        hkpLimitedHingeConstraintData_setMotorEnabled(newData, nullptr, (char*)(uintptr_t)enableFlag);
    }

    hkpConstraintInstance* rawInst = (hkpConstraintInstance*)hkThreadAlloc(0x70);  // src: GUESS (confidence: low) (read off the code: rawInst -> hkpConstraintInstance)
    hkpConstraintInstance* inst = hkpConstraintInstance_ctor_63680(rawInst, entA, entB, (hkpConstraintData*)newData, sourceInstance->priority);
    hkReferencedObject_RemoveReference((hkReferencedObject*)newData);
    hkStringPtr_ctor_a77f0(&inst->name, (void*)((unsigned long long)sourceInstance->name._data & ~1ULL), 0);
    return inst;
}
