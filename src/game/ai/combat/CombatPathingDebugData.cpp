// CombatPathingDebugData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatPathingDebugData.h
#include "polymorphic_object.h"
#include <stdint.h>
#include <intrin.h>
#include <new>
#include "types/NiRefObject.h"
#include "types/CombatPathingDebugData.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1408e75d0_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408e75d0_refObj {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408e75d0_refObj) == 0xC, "Struct_1408e75d0_refObj layout");
}
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" char vtbl_1417fffb8[];
extern "C" char vtbl_1419690c8[];
extern "C" volatile long DAT_14331c620;
namespace {
struct NiRefObjectBase {
    void* vtbl;
    uint32_t refCount;
    uint32_t pad0C;
    __forceinline NiRefObjectBase() {
        vtbl = vtbl_1417fffb8;
        refCount = 0;
        _InterlockedIncrement(&NiRefObject_ms_uiObjects);
    }
    __forceinline ~NiRefObjectBase() {
        BSTArrayBase_dtor_e0ca0();
    }
};

struct ArrBase {
    char d[0x10];
    __forceinline ArrBase() { BSTArrayHeapAllocator_ctor(d); }
    __forceinline ~ArrBase() { BSTArrayBase_dtor_e0ca0(); }
};

struct Arr18 : ArrBase {
    char d2[0x8];
    __forceinline Arr18() : ArrBase() { BSTArrayBase_ctor(d2); }
    __forceinline ~Arr18() { BSTArrayBase_dtor_e0ca0(); }
};

struct CombatPathingDebugData_1408e5e30 : NiRefObjectBase {
    Arr18 arrA;  // src: GUESS (low)
    Arr18 arrB;  // src: GUESS (low)
    Arr18 arrC;  // src: GUESS (low)
    uint64_t field58;  // src: GUESS (low)
    uint32_t field60;  // src: GUESS (low)

    __forceinline CombatPathingDebugData_1408e5e30() {
        vtbl = vtbl_1419690c8;
        field58 = 0;
        field60 = 0;
    }
};
}
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void NiRefObject_dtor_54f30(NiRefObject* self);  // 140854f30

// sub_1408e5e30  name: CombatPathingDebugData::CombatPathingDebugData  // src: GUESS (confidence: medium) (placement-new ctor, no allocation)
// Constructs CombatPathingDebugData and its three array members.
void* CombatPathingDebugData::Construct() {
    SKD_FN(1408e5e30);
    __assume(this != 0);
    return new ((void*)this) CombatPathingDebugData_1408e5e30();
}

// sub_1408e75d0  name: CombatPathingDebugData::`scalar deleting destructor'  // src: LE_MAP (??_GCombatPathingDebugData@@UAEPAXI@Z, matched by vtable slot 0x0 of CombatPathingDebugData)
// sub_1408e75d0: release refcounted member at +0x58, three field-release blocks, base dtor, optional deleting free (a2&1).
CombatPathingDebugData* CombatPathingDebugData::DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */) {
    SKD_FN(1408e75d0);
    try {
        // Drop one reference on the object at +0x58 (refcount at +8); call its slot 0 when the last ref goes.
        Struct_1408e75d0_refObj* refObj = (Struct_1408e75d0_refObj*)this->request;  // src: GUESS (medium)
        if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->refCount, -1) == 1)
            ((PolymorphicObject*)refObj)->DeletingDtor(1);

        // Each field block: release the held object if present, then clear its paired int32 and destroy the field.
        if (*(void**)&this->pathDataArray) {
            BSTArrayHeapAllocator_Deallocate(&this->pathDataArray);
            this->pathDataArray.size = 0;
        }
        ((void (*)(void*))&BSTArrayBase_dtor_e0ca0)(&this->pathDataArray.size);
        BSTArrayHeapAllocator_dtor(&this->pathDataArray);

        if (*(void**)&this->pathPoints) {
            BSTArrayHeapAllocator_Deallocate(&this->pathPoints);
            this->pathPoints.size = 0;
        }
        ((void (*)(void*))&BSTArrayBase_dtor_e0ca0)(&this->pathPoints.size);
        BSTArrayHeapAllocator_dtor(&this->pathPoints);

        if (*(void**)&this->pathSegments) {
            BSTArrayHeapAllocator_Deallocate(&this->pathSegments);
            this->pathSegments.size = 0;
        }
        ((void (*)(void*))&BSTArrayBase_dtor_e0ca0)(&this->pathSegments.size);
        BSTArrayHeapAllocator_dtor(&this->pathSegments);

        NiRefObject_dtor_54f30(this);
        // Bit 0 of freeFlags requests the deleting-destructor path (free of 0x68-byte object).
        if ((freeFlags & 1) != 0)
            operator_delete_sized(this, 0x68u);
    } catch (...) {
        throw;
    }
    return this;
}
