// name: BSScript::`anonymous namespace'::BuildUnlinkedFunction  // src: LE_MAP (?BuildUnlinkedFunction@?A0xdc369e23@BSScript@@YA_NABV?$BSTSmartPointer@VIFunction@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@ABV?$BSTSmartPointer@VObjectTypeInfo@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@ABVIVirtualMachine@2@AAVFun..., matched by call graph: the one unmatched caller of a matched callee)
// sub_1414a1a00: traverses a refcounted node chain by BSFixedString key and dispatches to sub_1414d9f40.
#include "types/Struct_1414a1170.h"
#include "types/BSScript__IFunction.h"
#include "types/BSScript__IVirtualMachine.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "types/SkyrimScript__Logger.h"
struct BSScript__ErrorLogger;
struct BSScript__ObjectTypeInfo;

struct ScrapArray;

extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* self);  // 141491e00
extern "C" void sub_141492d30(void* head, void* out, unsigned int a3);
extern "C" void BSScript_UnlinkedTypes_Function_SetFromFunction(void* a1, void* a2, void* a3, BSScript__ErrorLogger* a4);  // 1414d9f40
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

namespace {

struct Node {
    volatile long refCount;
    uint32_t pad4;
    void* key;
    Node* next;
    char pad18[0x20];
};

struct NodePtr {
    Node* p;
    __forceinline NodePtr(Node* n) : p(n) {
        if (n) {
            _InterlockedIncrement(&n->refCount);
        }
    }
    __forceinline ~NodePtr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)p);
            operator_delete_sized(p, 0x38u);
        }
    }
};

struct Str {
    void* data;
    __forceinline Str(void* const* src) {
        BSFixedString_ctor_b1040(&data, (void*)src);
    }
    __forceinline ~Str() {
        BSFixedString_Release(&data);
    }
};

struct ArrAlloc {
    void* vt;
    void* data;
    uint32_t cap;
    uint32_t pad;
    __forceinline ArrAlloc() : vt(nullptr), data(nullptr), cap(0) {}
};

struct ArrSize {
    uint32_t size;
    uint32_t pad;
    __forceinline ArrSize() {
        BSTArrayBase_ctor(this);
    }
    __forceinline ~ArrSize() {
        BSTArrayBase_dtor_e0ca0(this);
    }
};

struct Arr : ArrAlloc, ArrSize {
    __forceinline Arr() : ArrAlloc(), ArrSize() {}
    __forceinline ~Arr() {
        void** d = (void**)data;
        if (d) {
            uint32_t n = size;
            if (n) {
                uint64_t count = n;
                do {
                    BSFixedString_Release(d);
                    ++d;
                    --count;
                } while (count);
            }
            BSScrapArrayAllocator_Deallocate(this);
            size = 0;
        }
    }
};

}  // namespace

extern "C" bool sub_1414a1a00(void** slot /* src: GUESS (low) */, Node** chainHead /* src: GUESS (medium) */, BSScript__IVirtualMachine* owner /* src: GUESS (low) */, Struct_1414a1170* dispatchOut /* src: GUESS (low) */) {
    bool found = true;  // src: GUESS (medium)
    BSScript__IFunction* obj = (BSScript__IFunction*)(*slot);  // src: GUESS (medium)
    // Virtual slot +0x48 is a predicate; when true, dispatch directly without walking the chain.
    if (obj->GetIsStatic()) {
        SkyrimScript__Logger* dispatchArg = (SkyrimScript__Logger*)(owner->GetErrorLogger());  // src: GUESS (low)
        BSScript_UnlinkedTypes_Function_SetFromFunction(dispatchOut, slot, nullptr, dispatchArg);
    } else {
        // Hold a counted reference to the chain head while walking it.
        NodePtr cur(*chainHead);
        void* keyHolder = *slot;  // src: GUESS (medium)
        void* const* s = (void* const*)((BSScript__IFunction*)keyHolder)->GetObjectTypeName();
        Str key(s);
        Node* n = cur.p;
        if (n) {
            while (n->key != key.data) {
                Node* next = n->next;
                if (next != n) {
                    Node* old = n;
                    n = next;
                    if (next) {
                        _InterlockedIncrement(&next->refCount);
                    }
                    cur.p = next;
                    if (old) {
                        // Drop the reference on the node we just left; free it on last release.
                        if (_InterlockedExchangeAdd(&old->refCount, -1) == 1) {
                            BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)old);
                            operator_delete_sized(old, 0x38u);
                        }
                        n = cur.p;
                    }
                }
                if (!n) {
                    goto not_found;
                }
            }
            {
                // Build the flat argument block for the matched node before dispatching.
                Arr arr;
                sub_141492d30(n, &arr, 0);
                SkyrimScript__Logger* dispatchArg2 = (SkyrimScript__Logger*)(owner->GetErrorLogger());  // src: GUESS (low)
                BSScript_UnlinkedTypes_Function_SetFromFunction(dispatchOut, slot, &arr, dispatchArg2);
            }
        } else {
        not_found:
            found = false;
        }
    }
    return found;  // src: GUESS (low)
}
