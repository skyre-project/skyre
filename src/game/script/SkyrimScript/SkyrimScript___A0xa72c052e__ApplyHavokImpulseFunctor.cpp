// SkyrimScript___A0xa72c052e__ApplyHavokImpulseFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimScript___A0xa72c052e__ApplyHavokImpulseFunctor.h
#include "types/BSStorage.h"
#include "types/hkMemoryAllocator.h"
#include "polymorphic_object.h"
#include "types/NiRefObject.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/TESObjectREFR.h"
#include "types/NiAVObject.h"
#include "types/bhkRefObject.h"
#include "types/bhkRigidBody.h"
#include "types/BGSScene.h"
#include "types/SkyrimScript___A0xa72c052e__ApplyHavokImpulseFunctor.h"
#include <windows.h>
#include <intrin.h>
#include "types/SkyrimScript__DelayFunctor.h"
#include "types/SkyrimVM.h"
#include "global_names.h"  // global names

namespace {
// Struct_Arr_data_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Arr_data_2 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}

namespace {
// Struct_140a43fe0_newPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a43fe0_newPtr {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_140a43fe0_newPtr) == 0xC, "Struct_140a43fe0_newPtr layout");
}

namespace {
// Struct_140a43fe0_oldPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a43fe0_oldPtr {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140a43fe0_oldPtr) == 0x10, "Struct_140a43fe0_oldPtr layout");
}

namespace {
// Struct_140a43fe0_stream: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a43fe0_stream {
    unsigned char _pad_0[0xC];
    unsigned char swapBytes;  // 0C  src: GUESS (low) (field of BSStorage)
};
static_assert(sizeof(Struct_140a43fe0_stream) == 0xD, "Struct_140a43fe0_stream layout");
}

// Opaque_140a43ca0_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a43ca0_src;

namespace {
// Struct_140a43ca0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a43ca0_entry {
    unsigned char _pad_0[0x18];
    void* body;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140a43ca0_entry) == 0x20, "Struct_140a43ca0_entry layout");
}
namespace {

struct VObj;
struct Lifo {
    char pad0[0x10];
    int maxAlloc;
    int pad14;
    char* cur;
    char* end;
    char* base;
};

}
extern "C" unsigned int DAT_14325a844;
extern "C" void* DAT_1420bce08;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" float TESHavokUtilities_ScaleGameplayImpulseForce(float x, bhkRefObject* a2, bool a3);  // 1404047c0
extern "C" void SkyrimScript_LogFormError(BGSScene* item, void* a2, VObj* obj, int a4, unsigned a5);  // 1409cf6e0
extern "C" void* BSScript_GetNoneVariable(void);  // 1409f1e30
extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(Lifo* self, void* ptr, unsigned int size);  // 140aa3430
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);  // 140aa3c80
extern "C" void CollectHavokRefObjectsRecursive_53330(NiAVObject* self, char* a2);  // 141053330
extern "C" void BSScript_Variable_Assign(unsigned long long* dst, unsigned long long* src);  // 141491b00
namespace {

struct RefGuard {
    char* p;
    __forceinline RefGuard(unsigned* handle) : p(nullptr) {
        BSPointerHandleManagerInterface_GetSmartPointer(handle, &p);
    }
    __forceinline ~RefGuard() {
        if (p) {
            char* rcObj = p + 0x20;
            if ((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rcObj)->_refCount, -1) - 1 & 0x3FF) == 0) {
                ((NiRefObject*)rcObj)->DeleteThis();
            }
        }
    }
};

struct ScrapAlloc {
    char* scrapPtr;
    int scrapCap;

    __forceinline ScrapAlloc() {}
    __forceinline ~ScrapAlloc() {
        int cap = scrapCap;
        Lifo* tls = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int aligned = (cap * 8 + 0x7F) & ~0x7F;
        unsigned int step = (aligned + 0xF) & ~0xF;
        if (aligned > tls->maxAlloc || scrapPtr + (int)step != tls->cur || tls->base == scrapPtr) {
            hkLifoAllocator_slowBlockFree(tls, scrapPtr, step);
        } else {
            tls->cur = scrapPtr;
        }
    }
};

struct HeapBase {
    char** data;
    int size;
    int cap;

    __forceinline HeapBase() : data(nullptr), size(0), cap(0x80000000) {}
    __forceinline ~HeapBase() {
        int c = cap;
        if (c >= 0) {
            unsigned int bytes = (c & 0x3FFFFFFF) * 8;
            ((hkMemoryAllocator*)&hkContainerHeapAllocator_s_alloc)->bufFree(data, bytes);
        }
    }
};

struct ScrapArray : HeapBase {
    ScrapAlloc alloc;

    __forceinline ScrapArray() {
        alloc.scrapCap = 0x1E;
        Lifo* tls = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        char* p = tls->cur;
        char* next = p + 0x100;
        if (tls->maxAlloc < 0x100 || next > tls->end) {
            p = (char*)hkLifoAllocator_allocateFromNewSlab(tls, 0x100);
        } else {
            tls->cur = next;
        }
        data = (char**)p;
        cap = 0x8000001E;
        alloc.scrapPtr = p;
    }

    __forceinline ~ScrapArray() {
        if ((char**)alloc.scrapPtr == data) {
            size = 0;
        }
    }
};

struct RetGuard {
    unsigned long long* p;
    __forceinline RetGuard(unsigned long long* out, unsigned long long* src) : p(out) {
        *out = 0;
        *(unsigned int*)out = 0;
        ((Struct_Arr_data_2*)out)->unk08 = 0;
        BSScript_Variable_Assign(out, src);
    }
    __forceinline ~RetGuard() {}
};

}
extern "C" bool SkyrimScript_SaveObjectReferenceHandle(void* a1, void* a2);  // 1409d1ad0
extern "C" int BinaryWriter_WriteFloat(void* self, float v);  // 140a29800
extern "C" unsigned char SkyrimScript_LoadObjectReferenceHandle(void* a, void* b);  // 1409d1b80
extern "C" SkyrimVM* DAT_1421a36e0;
extern "C" void SkyrimScript_DelayFunctor_dtor_b2650(void** a);  // 1409b2650
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_140a43ca0  name: SkyrimScript::`anonymous namespace'::ApplyHavokImpulseFunctor::operator()  // src: LE_MAP (??RApplyHavokImpulseFunctor@?A0xfa5e5c7d@SkyrimScript@@UAE?AVVariable@BSScript@@XZ, matched by unique string "Object Reference cannot be found, cannot apply a...")
// sub_140a43ca0: applies a scaled Havok impulse to all rigid bodies on a resolved object reference's 3D
unsigned long long* SkyrimScript___A0xa72c052e__ApplyHavokImpulseFunctor::sub_140a43ca0(unsigned long long* result /* src: GUESS (medium) */) {
    SKD_FN(140a43ca0);
    RefGuard ref((unsigned*)&this->refHandle[0]);
    BGSScene* obj = (BGSScene*)(ref.p);
    if (obj) {
        NiAVObject* root3d = ((TESObjectREFR*)obj)->Get3D2();
        if (root3d) {
            ScrapArray arr;
            CollectHavokRefObjectsRecursive_53330(root3d, (char*)&arr);
            int i = 0;
            int count = arr.size;
            if (count > 0) {
                unsigned long long offset = 0;
                const unsigned int scaleBits = 0x3C6A161E;  // 0.0142875f
                float scale = *(const float*)&scaleBits;
                do {
                    Struct_140a43ca0_entry* entry = (Struct_140a43ca0_entry*)*(char**)((char*)arr.data + offset);
                    if (entry) {
                        bhkRigidBody* body = (bhkRigidBody*)entry->body;
                        if (body) {
                            float f = TESHavokUtilities_ScaleGameplayImpulseForce(this->magnitude, body, false);
                            float z = f * this->impulseAxis.z;
                            float y = f * this->impulseAxis.y;
                            float x = f * this->impulseAxis.x;
                            // hkVector4: 16-byte aligned like retail's [rbp-0x40]; the motion's applyLinearImpulse
                            // (sub_140b4f610) loads it with movaps -> #GP on an 8-aligned slot (GallowsRock01)
                            __declspec(align(16)) float vec[4];
                            vec[0] = x * scale;
                            vec[1] = y * scale;
                            vec[2] = z * scale;
                            vec[3] = 0.0f;
                            body->SetLinearImpulse((char*)vec);
                            count = arr.size;
                        }
                    }
                    ++i;
                    offset += 8;
                } while (i < count);
            }
            if ((char**)arr.alloc.scrapPtr == arr.data) {
                count = 0;
            }
            arr.size = count;
        } else {
            SkyrimScript_LogFormError(obj, "has no 3D and so cannot have a havok impulse applied to it", (VObj*)this->vm, (this->stackID), 2);
        }
    } else {
        BSScript__IVirtualMachine* logger = (BSScript__IVirtualMachine*)this->vm;
        logger->PostErrorToLogger_2("Object Reference cannot be found, cannot apply a havok impulse to it", this->stackID, 2);  // src: GUESS (confidence: medium) (read off the code: vcall BSScript__IVirtualMachine)
    }

    Opaque_140a43ca0_src* src = (Opaque_140a43ca0_src*)BSScript_GetNoneVariable();
    RetGuard ret(result, (unsigned long long*)src);
    return result;
}

// sub_140a43f50  name: SkyrimScript::`anonymous namespace'::ApplyHavokImpulseFunctor::Save  // src: LE_MAP (?Save@ApplyHavokImpulseFunctor@?A0xfa5e5c7d@SkyrimScript@@UBE_NAAVBSStorage@@@Z, grow rv6 G3 (name deferred to rv8: file was claimed by another lane))
// sub_140a43f50: guard predicate: two callee checks, then four float-field checks via sub_140a29800 (all must return 0).
bool SkyrimScript___A0xa72c052e__ApplyHavokImpulseFunctor::Save(void* target /* src: GUESS (low) */) {
    SKD_FN(140a43f50);
    if (!((SkyrimScript__DelayFunctor*)this)->Save(target))
        return false;
    if (!SkyrimScript_SaveObjectReferenceHandle(target, &this->refHandle[0]))
        return false;
    if (BinaryWriter_WriteFloat(target, this->impulseAxis.x) != 0)
        return false;
    if (BinaryWriter_WriteFloat(target, this->impulseAxis.y) != 0)
        return false;
    if (BinaryWriter_WriteFloat(target, this->impulseAxis.z) != 0)
        return false;
    if (BinaryWriter_WriteFloat(target, this->magnitude) != 0)
        return false;
    return true;
}

// sub_140a43fe0  name: SkyrimScript::`anonymous namespace'::ApplyHavokImpulseFunctor::Load  // src: LE_MAP (by vtable slot, confidence: high: slot 0x6 of SkyrimScript::DelayFunctor; the LE vtables of the classes with this slot have it there)
// locals: src: GUESS (confidence: medium) (named from their use)
// Deserializes 5 big/little-endian floats into record at a1 (+0x10..+0x20) via stream a2, then refreshes refcounted ptr at +0x28.
unsigned int SkyrimScript___A0xa72c052e__ApplyHavokImpulseFunctor::Load(char* stream /* src: GUESS (medium) */) {
    SKD_FN(140a43fe0);
    float f1C;  // src: GUESS (low)
    float impulseStrength;  // src: GUESS (low)
    float axisX;  // src: GUESS (low)
    float axisY;  // src: GUESS (low)
    unsigned char ok = 0;  // src: GUESS (high)
    Struct_140a43fe0_oldPtr* oldPtr;  // src: GUESS (medium)
    BSScript__IVirtualMachine* newPtr;  // src: GUESS (medium)

    if (!((SkyrimScript__DelayFunctor*)this)->ReadFormID((BSStorage*)stream) || !SkyrimScript_LoadObjectReferenceHandle(stream, &this->refHandle[0]))
        goto L16;
    if (((BSStorage*)stream)->Read(4, (void*)&axisX))
        goto L16;
    this->impulseAxis.x = axisX;
    if (((Struct_140a43fe0_stream*)stream)->swapBytes)
        *(unsigned int*)&this->impulseAxis.x = _byteswap_ulong((*(unsigned*)&this->impulseAxis.x));
    if (((BSStorage*)stream)->Read(4, (void*)&axisY))
        goto L16;
    this->impulseAxis.y = axisY;
    if (((Struct_140a43fe0_stream*)stream)->swapBytes)
        *(unsigned int*)&this->impulseAxis.y = _byteswap_ulong((*(unsigned*)&this->impulseAxis.y));
    if (((BSStorage*)stream)->Read(4, (void*)&f1C))
        goto L16;
    this->impulseAxis.z = f1C;
    if (((Struct_140a43fe0_stream*)stream)->swapBytes)
        *(unsigned int*)&this->impulseAxis.z = _byteswap_ulong((*(unsigned*)&this->impulseAxis.z));
    if (((BSStorage*)stream)->Read(4, (void*)&impulseStrength))
        goto L16;
    this->magnitude = impulseStrength;
    if (((Struct_140a43fe0_stream*)stream)->swapBytes)
        *(unsigned int*)&this->magnitude = _byteswap_ulong((*(unsigned*)&this->magnitude));
    ok = 1;
    goto L_tail;
L16:
    ok = 0;
L_tail:
    // Swap the refcounted pointer at +0x28 for the one held by the VM singleton.
    oldPtr = (Struct_140a43fe0_oldPtr*)this->vm;
    newPtr = GameVM_pInstance->impl;
    if ((char*)newPtr != (char*)oldPtr) {
        if (newPtr)
            _InterlockedIncrement((volatile long*)&*(int*)&newPtr->_refCount);
        this->vm = newPtr;
        if (oldPtr && _InterlockedExchangeAdd((volatile long*)&oldPtr->refCount, -1) == 1)
            ((PolymorphicObject*)oldPtr)->DeletingDtor(1);
    }
    return (unsigned int)(unsigned char)(ok);
}

// sub_140a51190  name: SkyrimScript::`anonymous namespace'::ApplyHavokImpulseFunctor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of SkyrimScript::DelayFunctor; 1 of 1 other functions with a known name in this slot have it; the LE vtable of the class too)
SkyrimScript___A0xa72c052e__ApplyHavokImpulseFunctor* SkyrimScript___A0xa72c052e__ApplyHavokImpulseFunctor::Destruct_140a51190(unsigned int freeSelf /* src: GUESS (medium) */) {
    SKD_FN(140a51190);
    BSScript__IVirtualMachine* sharedObj = (BSScript__IVirtualMachine*)this->vm;  // src: GUESS (medium)
    if (sharedObj && _InterlockedExchangeAdd((volatile long*)&sharedObj->_refCount, -1) == 1)
        ((PolymorphicObject*)sharedObj)->DeletingDtor(1);
    SkyrimScript_DelayFunctor_dtor_b2650((void**)this);  // src: GUESS (low)
    if ((freeSelf & 1) != 0)
        operator_delete_sized(this, 0x30);
    return this;  // src: GUESS (low)
}
