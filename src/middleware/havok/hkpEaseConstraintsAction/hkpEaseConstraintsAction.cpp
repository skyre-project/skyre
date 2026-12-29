// hkpEaseConstraintsAction: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkpEaseConstraintsAction.h
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpConstraintData.h"
#include "types/hkpEaseConstraintsAction.h"
#include <stdint.h>
#include <windows.h>
#include "types/hkpConstraintInstance.h"
#include "global_names.h"  // global names
#include "types/HavokError.h"
#include <intrin.h>
extern "C" char DAT_141a126d8[];
extern "C" char DAT_141a126c0[];
extern "C" void hkpArrayAction_ctor(void*, void*, void*);  // 140ca1800
extern "C" void hkpConstraintUtils_collectConstraints_ad3c0(void*, void*, void**);  // 140bad3c0
extern "C" void hkpEaseConstraintsAction_storeLimits(void*, void*);  // 140c41000
extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_141a126a8[];
extern "C" unsigned int DAT_14325a844;
extern "C" void* hkpConstraintInstance_isEnabled(hkpConstraintInstance* p1, unsigned char* p2);  // 140b642c0
extern "C" void* hkErrStream_ctor(void* self, void* buf, int size);
extern "C" void hkOstream_dtor_aeed0(void* self);
extern "C" void* hkOstream_write_char_const(char* self, const char* a2);
extern "C" void* DAT_14325a898;

// sub_140c40d80  name: hkpEaseConstraintsAction::hkpEaseConstraintsAction  // src: EXE (RTTI hkpEaseConstraintsAction; stores its vtable into this last (constructor), in no vtable slot)
void* hkpEaseConstraintsAction::ctor(void* object /* src: GUESS (low) */, void* entities) {
    SKD_FN(140c40d80);
    void* collectionFilter;
    hkpArrayAction_ctor(this, object, entities);
    *(unsigned int*)&this->duration = 0xBF800000u;
    *(void**)this = hkpEaseConstraintsAction_vftable;
    *(unsigned int*)&this->timePassed = 0;
    this->originalConstraints.data = 0;
    this->originalConstraints.size = 0;
    this->originalConstraints.capacityAndFlags = 0x80000000u;
    this->originalLimits.data = 0;
    this->originalLimits.size = 0;
    collectionFilter = hkpEaseConstraintsAction_CollectSupportedConstraints_vftable;
    this->originalLimits.capacityAndFlags = 0x80000000u;
    hkpConstraintUtils_collectConstraints_ad3c0(object, &this->originalConstraints, &collectionFilter);
    hkpEaseConstraintsAction_storeLimits(&this->originalLimits, &this->originalConstraints);
    return this;
}

// sub_140c41520  name: hkpEaseConstraintsAction::CollectSupportedConstraints::~CollectSupportedConstraints  // src: EXE (RTTI: slot 0 of hkpEaseConstraintsAction::CollectSupportedConstraints's vtable, the deleting destructor)
void* hkpEaseConstraintsAction::Destruct_140c41520(char a2) {
    SKD_FN(140c41520);
    hkpEaseConstraintsAction* a1 = this;
    *(char**)a1 = hkpConstraintUtils_CollectConstraintsFilter_vftable;
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator* obj = tls->heap;
            obj->blockFree(a1, 8);
            return a1;
        }
        ((void (*)(void*, int))crt_global_delete)(a1, 8);
    }
    return a1;
}

// sub_140c41610  name: hkpEaseConstraintsAction::CollectSupportedConstraints::collectConstraint  // src: HAVOK_SDK (vtable slot 0x1 of hkpEaseConstraintsAction::CollectSupportedConstraints, declared by hkpConstraintUtils::CollectConstraintsFilter)
unsigned char* hkpEaseConstraintsAction::collectConstraint(unsigned char* a2, hkpConstraintInstance* constraint) {
    SKD_FN(140c41610);
    unsigned char v6;
    if (*(unsigned char*)hkpConstraintInstance_isEnabled(constraint, &v6)) {
        if ((unsigned)((hkpConstraintData*)(*(char**)&constraint->data))->getType() == 7 ||
            (unsigned)((hkpConstraintData*)(*(char**)&constraint->data))->getType() == 2) {
            *a2 = 1;
            return a2;
        }
    }
    *a2 = 0;
    return a2;
}

// sub_140c41290  name: hkpEaseConstraintsAction::_partiallyRestoreConstraint  // src: LE_MAP (?_partiallyRestoreConstraint@hkpEaseConstraintsAction@@KAHPAVhkpConstraintInstance@@PAMM@Z, matched by unique string "hkpEaseConstraintsAction does not handle this ty...")
// sub_140c41290: interpolates constraint limits in hkpEaseConstraintsAction (types 2 and 7)
// static
int hkpEaseConstraintsAction::_partiallyRestoreConstraint(hkpConstraintInstance* runtimeConstraint, const float* originalLimitsPtr, float restorationWeight) {
    SKD_FN(140c41290);
    hkpConstraintData* data = runtimeConstraint->data;
    int type = data->getType();
    switch (type) {
    default: {
        void* stream[4];
        char buf[512];
        hkErrStream_ctor(stream, buf, 0x200);
        hkOstream_write_char_const((char*)stream, "hkpEaseConstraintsAction does not handle this type of constraint.");
        if (((HavokError*)hkSingleton_hkError_s_instance)->message(3, 0x2E61BF0Eu, buf, "Actions\\EaseConstraints\\hkpEaseConstraintsAction.cpp", 0x14C)) {
            __debugbreak();
        }
        hkOstream_dtor_aeed0(stream);
        return 0;
    }
    case 7:
        ((float*)data)[0x53] = (originalLimitsPtr[0] - ((float*)data)[0x53]) * restorationWeight + ((float*)data)[0x53];
        ((float*)data)[0x58] = (originalLimitsPtr[1] - ((float*)data)[0x58]) * restorationWeight + ((float*)data)[0x58];
        ((float*)data)[0x57] = (originalLimitsPtr[2] - ((float*)data)[0x57]) * restorationWeight + ((float*)data)[0x57];
        ((float*)data)[0x4E] = (originalLimitsPtr[3] - ((float*)data)[0x4E]) * restorationWeight + ((float*)data)[0x4E];
        ((float*)data)[0x4D] = (originalLimitsPtr[4] - ((float*)data)[0x4D]) * restorationWeight + ((float*)data)[0x4D];
        return 5;
    case 2:
        ((float*)data)[0x3B] = (originalLimitsPtr[0] - ((float*)data)[0x3B]) * restorationWeight + ((float*)data)[0x3B];
        ((float*)data)[0x3A] = (originalLimitsPtr[1] - ((float*)data)[0x3A]) * restorationWeight + ((float*)data)[0x3A];
        return 2;
    }
}
