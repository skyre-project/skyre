// name: ModManagerMenu_DropResponses  // src: GUESS (confidence: low) (takes all responses of group 0xB from the requester and releases them)
// sub_1405b7300: init shared-ptr array via callees, release refs twice, finalize holder.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1405b7300_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405b7300_obj {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x4];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char weakRefCount[0x4];           // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405b7300_obj) == 0x10, "Struct_1405b7300_obj layout");
}

extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" void BNETRequester_CompleteRequest(void* g, int b, void* out);  // 1405f6bc0
extern "C" void ContentMenu_DropImageResponses(void* a);  // 1405716f0
extern "C" void* DAT_1432049c0;
extern "C" char DAT_143211220[];

namespace {
struct Holder {
    void* v[2];
    void* room;  // retail slot 0x18; sub_1405f6bc0 touches +0x10
    ~Holder() { ((void (*)(void*))BSTArrayHeapAllocator_dtor)(this); }
};
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_1405b7300() {
    Holder h;
    unsigned responseList[4];
    BSTArrayHeapAllocator_ctor((char*)h.v);
    BSTArrayBase_ctor((char*)responseList);
    BNETRequester_CompleteRequest(g_pRequester, 0xB, h.v);
    if (h.v[0]) {
        if (responseList[0]) {
            void** e = (void**)((char*)h.v[0] + 8);
            size_t n = responseList[0];
            do {
                Struct_1405b7300_obj* obj = (Struct_1405b7300_obj*)e[0];
                if (obj) {
                    if (_InterlockedExchangeAdd((volatile long*)obj->refCount, -1) == 1) {
                        void** vt = *(void***)obj;
                        ((void (*)(void*))vt[0])(obj);
                        if (_InterlockedExchangeAdd((volatile long*)obj->weakRefCount, -1) == 1) {
                            void** vt2 = *(void***)obj;
                            ((void (*)(void*))vt2[1])(obj);
                        }
                    }
                }
                e += 2;
                --n;
            } while (n);
        }
        BSTArrayHeapAllocator_Deallocate(h.v);
        responseList[0] = 0;
    }
    ContentMenu_DropImageResponses(g_ContentMenu);
    if (h.v[0]) {
        if (responseList[0]) {
            void** e = (void**)((char*)h.v[0] + 8);
            size_t n = responseList[0];
            do {
                Struct_1405b7300_obj* obj = (Struct_1405b7300_obj*)e[0];
                if (obj) {
                    if (_InterlockedExchangeAdd((volatile long*)obj->refCount, -1) == 1) {
                        void** vt = *(void***)obj;
                        ((void (*)(void*))vt[0])(obj);
                        if (_InterlockedExchangeAdd((volatile long*)obj->weakRefCount, -1) == 1) {
                            void** vt2 = *(void***)obj;
                            ((void (*)(void*))vt2[1])(obj);
                        }
                    }
                }
                e += 2;
                --n;
            } while (n);
        }
        BSTArrayHeapAllocator_Deallocate(h.v);
        responseList[0] = 0;
    }
    ((void (*)(void*))BSTArrayBase_dtor_e0ca0)(responseList);
}
