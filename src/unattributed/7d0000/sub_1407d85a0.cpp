// name: ActorModelQueue::ProcessEntry  // src: GUESS (confidence: low) (scans 40-byte entries for obj18 match, derefs handle, removes or rebuilds biped/node on live actor)
// sub_1407d85a0: updates or removes an actor's queued 3D model entry in the 40-byte element array
#include "polymorphic_object.h"
#include "types/Struct_1407d7ce0.h"
#include "types/TESObjectREFR.h"
#include "types/Struct_1407d7dc0.h"
#include "types/NiRefObject.h"
#include "types/TESModel.h"
#include "types/BipedAnim.h"
#include "types/NiAVObject.h"
#include "types/QueuedAnimationObject.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1407d85a0_obj: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1407d85a0_obj {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1407d85a0_actor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407d85a0_actor {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407d85a0_actor) == 0x1B, "Struct_1407d85a0_actor layout");
}

namespace {
// Struct_1407d85a0_pBiped: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407d85a0_pBiped {
    void* biped;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1407d85a0_pBiped) == 0x8, "Struct_1407d85a0_pBiped layout");
}

namespace {
// Struct_1407d85a0_node2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407d85a0_node2 {
    unsigned char _pad_0[0xF4];
    unsigned int flags;  // F4  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407d85a0_node2) == 0xF8, "Struct_1407d85a0_node2 layout");
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" float DAT_141b5be28;
extern "C" char* DAT_1431a5690;
extern "C" char* DAT_1431df300;

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" char* BipedAnim_LoadAndAttachAddOn(TESModel* model, int slot, void* actor, char** biped, void** root);  // 14021c5f0
extern "C" void AnimationObjects_DestroyEntries(long long* table, unsigned int index, unsigned int count);  // 1407d9000
extern "C" void ScaleHandsIfFemale(char* self, NiAVObject* node, float a3);  // 1407d90f0
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void ControlMap_SetUserEventEnabled(char* self, unsigned mask, bool set, bool mirror);  // 140cefaa0
extern "C" void operator_delete_sized(void* ptr, size_t size);  // 1415a743c

namespace {

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct SpinLockGuard {
    volatile long* lock;
    __forceinline SpinLockGuard(volatile long* l) : lock(l) {
        while (_InterlockedCompareExchange(l, 1, 0) != 0) {
            Sleep(0);
        }
        _mm_mfence();
    }
    __forceinline ~SpinLockGuard() {
        if (lock) {
            *lock = 0;
            _mm_mfence();
        }
    }
};

struct TESObjectREFRGuard {
    char* ptr;
    __forceinline TESObjectREFRGuard() : ptr(nullptr) {}
    __forceinline ~TESObjectREFRGuard() {
        if (ptr) {
            char* ref = ptr + 0x20;
            if ((_InterlockedDecrement((volatile long*)&((NiRefObject*)ref)->_refCount) & 0x3FF) == 0) {
                ((NiRefObject*)ref)->DeleteThis();
            }
        }
    }
};

struct BipedAnimPtr {
    char* ptr;
    __forceinline BipedAnimPtr() : ptr(nullptr) {}
    __forceinline ~BipedAnimPtr() {
        char* p = ptr;
        if (p && _InterlockedExchangeAdd((volatile long*)p, -1) == 1) {
            ((BipedAnim*)p)->Destruct();
            operator_delete_sized(p, 0x2778);
        }
    }
};

struct Entry {
    unsigned handle;
    unsigned pad4;
    char* unk08;
    char* node10;
    char* obj18;
    unsigned char flag20;
    unsigned char pad21[7];
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1407d85a0(Struct_1407d7ce0* queue /* src: GUESS (medium) */, QueuedAnimationObject* target /* src: GUESS (medium) */) {
    Struct_1407d7dc0* const self_ = (Struct_1407d7dc0*)queue;
    TagScope tagScope(0x68);
    SpinLockGuard lockGuard((volatile long*)&queue->lock);

    unsigned int count = self_->count;  // src: GUESS (medium)
    unsigned int idx = 0;  // src: GUESS (medium)
    if (count > 0) {
        Entry* entries = (Entry*)self_->entries;  // src: GUESS (medium)
        while (entries[idx].obj18 != (char*)target) {
            if (++idx >= self_->count) {
                return;
            }
        }

        TESObjectREFRGuard refGuard;
        BSPointerHandleManagerInterface_GetSmartPointer(&entries[idx].handle, &refGuard.ptr);

        Struct_1407d85a0_actor* actor = (Struct_1407d85a0_actor*)refGuard.ptr;  // src: GUESS (medium)
        if (!actor) {
            Entry* arr = (Entry*)self_->entries;
            char* obj = arr[idx].obj18;  // src: GUESS (medium)
            if (obj) {
                arr[idx].obj18 = nullptr;
                if (_InterlockedExchangeAdd((volatile long*)&((Struct_1407d85a0_obj*)obj)->refCount[0], -1) == 1) {
                    ((PolymorphicObject*)obj)->DeletingDtor(1);
                }
            }
            unsigned int rem = self_->count - idx - 1;  // src: GUESS (low)
            unsigned int moveCount = 1;  // src: GUESS (low)
            if (rem < 1) {
                moveCount = rem;
            }
            AnimationObjects_DestroyEntries((long long*)&queue->entries, idx, 1);
            BSTArrayBase_MoveItems(&queue->entryCount, (char*)self_->entries, idx, self_->count - moveCount, moveCount, 0x28);
            --self_->count;
        } else {
            if (((TESObjectREFR*)actor)->Get3D2()) {
                Entry* arr = (Entry*)self_->entries;
                char* obj = arr[idx].obj18;  // src: GUESS (medium)
                if (obj) {
                    arr[idx].obj18 = nullptr;
                    if (_InterlockedExchangeAdd((volatile long*)&((Struct_1407d85a0_obj*)obj)->refCount[0], -1) == 1) {
                        ((PolymorphicObject*)obj)->DeletingDtor(1);
                    }
                }

                BipedAnimPtr biped;
                TESObjectREFR* chr = (TESObjectREFR*)((actor->formType == 0x3E) ? (char*)actor : nullptr);  // src: GUESS (low)
                if (chr) {
                    Struct_1407d85a0_pBiped* pBiped = (Struct_1407d85a0_pBiped*)chr->GetBiped2();  // src: GUESS (low)
                    char* newBiped = (char*)pBiped->biped;  // src: GUESS (medium)
                    BipedAnim* oldBiped = (BipedAnim*)(biped.ptr);  // src: GUESS (medium)
                    if (newBiped != (char*)oldBiped) {
                        if (newBiped) {
                            _InterlockedIncrement((volatile long*)newBiped);
                        }
                        biped.ptr = newBiped;
                        if (oldBiped && _InterlockedExchangeAdd((volatile long*)oldBiped, -1) == 1) {
                            oldBiped->Destruct();
                            operator_delete_sized(oldBiped, 0x2778);
                        }
                    }
                }

                Entry* arr2 = (Entry*)self_->entries;
                TESModel* addOnRecord = (TESModel*)arr2[idx].unk08;  // src: GUESS (low)
                TESModel* modelArg = (TESModel*)(addOnRecord ? (char*)&addOnRecord->numTextures : nullptr);  // src: GUESS (low)
                NiAVObject* newNode = (NiAVObject*)BipedAnim_LoadAndAttachAddOn(modelArg, -1, refGuard.ptr, &biped.ptr, nullptr);  // src: GUESS (low) [retyped newNode -> NiAVObject: GUESS (confidence: medium), read off the code]

                NiRefObject* oldNode = (NiRefObject*)arr2[idx].node10;  // src: GUESS (medium)
                if (((char*)oldNode) != (char*)newNode) {
                    if (newNode) {
                        _InterlockedIncrement((volatile long*)&newNode->_refCount);
                    }
                    arr2[idx].node10 = (char*)newNode;
                    if (oldNode && _InterlockedExchangeAdd((volatile long*)&oldNode->_refCount, -1) == 1) {
                        oldNode->DeleteThis();
                    }
                }

                Entry* arr3 = (Entry*)self_->entries;
                NiAVObject* node = (NiAVObject*)(arr3[idx].node10);  // src: GUESS (medium)
                if (node) {
                    ScaleHandsIfFemale(refGuard.ptr, node, kFloat_1_copy10);
                    arr3 = (Entry*)self_->entries;
                }
                if (!arr3[idx].flag20) {
                    Struct_1407d85a0_node2* node2 = (Struct_1407d85a0_node2*)arr3[idx].node10;  // src: GUESS (medium)
                    if (node2) {
                        node2->flags |= 1u;  // flag set on the node
                    }
                }
                if (refGuard.ptr == TESObjectREFR_pPlayerRefr) {
                    ControlMap_SetUserEventEnabled(ControlMap_pInstance, 0x20, false, true);
                }
            }
        }
    }
}
