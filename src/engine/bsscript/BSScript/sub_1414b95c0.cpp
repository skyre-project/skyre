// name: BSScript::Internal::VirtualMachine::GetStaticFunction  // src: LE_MAP (?GetStaticFunction@VirtualMachine@Internal@BSScript@@QAE_NPBD0AAV?$BSTSmartPointer@VObjectTypeInfo@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@AAV?$BSTSmartPointer@VIFunction@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1414b95c0: resolve two string keys under a recursive lock, release refcounted out-slots
#include "polymorphic_object.h"
#include "types/BSScript__ObjectTypeInfo.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include <windows.h>
#include <intrin.h>
struct BSScript__Internal__VirtualMachine;

namespace {
// Struct_1414b95c0_ownedB: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414b95c0_ownedB {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414b95c0_ownedB) == 0x10, "Struct_1414b95c0_ownedB layout");
}

namespace {
// Struct_1414b95c0_outFirst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414b95c0_outFirst {
    void* ptr;  // 00  // src: FO4_PDB (confidence: high) (BSTSmartPointer<BSScript::ObjectTypeInfo,BSTSmartPointerIntrusiveRefCount>::pPtr)
};
static_assert(sizeof(Struct_1414b95c0_outFirst) == 0x8, "Struct_1414b95c0_outFirst layout");
}

extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* s);  // 140eb1100
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0
extern "C" void operator_delete_sized(void* p, unsigned n);  // 1415a743c
extern "C" char BSScript_Internal_VirtualMachine_GetObjectTypeImpl(BSScript__Internal__VirtualMachine* self, void* key, void* out);  // 1414bc440
extern "C" char BSScript_ObjectTypeInfo_GetStaticFunction(void* p, void* key, void* out, char flag);  // 141492470

namespace {
struct RecGuard {
    unsigned* p;
    ~RecGuard() {
        if (!p) return;
        _mm_lfence();
        if (*(volatile unsigned*)p == GetCurrentThreadId()) {
            if (*((volatile unsigned*)p + 1) == 1) {
                *(volatile unsigned*)p = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)(p + 1), 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)(p + 1));
            }
        }
    }
};
}

extern "C" bool sub_1414b95c0(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, const char* key /* src: GUESS (high) */, const char* subKey /* src: GUESS (high) */, Struct_1414b95c0_outFirst* outFirst /* src: GUESS (medium) */, void** outSecond /* src: GUESS (medium) */) {
    // RAII guard releases the recursive lock at scope exit
    RecGuard recGuard{(unsigned*)&self->typeInfoLock};  // src: GUESS (low)
    BSRecursiveLock_Lock(&self->typeInfoLock, 0);
    char* keyA;  // src: GUESS (low)
    char* keyB[5];  // src: GUESS (low)
    volatile long minusOne = -1;  // src: GUESS (medium)
    bool result;  // src: GUESS (high)
    BSFixedString_ctor_b0f90(&keyA, key);
    if (!key) {
        // a null key falls back to the global default string
        BSFixedString_assign_b11e0(&keyA, InputEvent_QUserEvent_7eed0());
    }
    bool found = BSScript_Internal_VirtualMachine_GetObjectTypeImpl(self, &keyA, outFirst);  // src: GUESS (medium)
    BSFixedString_Release(&keyA);
    if (found) {
        // second lookup runs only when the first key resolved
        BSFixedString_ctor_b0f90(keyB, subKey);
        if (!subKey) {
            BSFixedString_assign_b11e0(keyB, InputEvent_QUserEvent_7eed0());
        }
        BSScript_ObjectTypeInfo_GetStaticFunction(outFirst->ptr, keyB, outSecond, true);
        BSFixedString_Release(keyB);
        result = *outSecond != 0;
    } else {
        // drop the out-slot references we own; last ref frees the object
        BSScript__ObjectTypeInfo* ownedA = (BSScript__ObjectTypeInfo*)outFirst->ptr;  // src: GUESS (medium)
        if (ownedA) {
            outFirst->ptr = 0;
            if (_InterlockedExchangeAdd((volatile long*)ownedA, minusOne) == 1) {
                ownedA->Destruct_141491e00();
                operator_delete_sized(ownedA, minusOne + 0x39);
            }
        }
        Struct_1414b95c0_ownedB* ownedB = (Struct_1414b95c0_ownedB*)*outSecond;  // src: GUESS (medium)
        if (ownedB) {
            *outSecond = 0;
            if (_InterlockedExchangeAdd((volatile long*)ownedB->refCount, minusOne) == 1)
                ((PolymorphicObject*)ownedB)->DeletingDtor(1);
        }
        result = false;
    }
    return result;
}
