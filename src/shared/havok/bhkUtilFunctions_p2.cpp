// bhkUtilFunctions: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkUtilFunctions.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with bhkUtilFunctions.cpp.
#include "types/bhkUtilFunctions.h"
#include "engine_views.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/NiRefObject.h"
#include "types/bhkNiCollisionObject.h"
#include "types/NiAVObject.h"
#include "types/NiNode.h"
#include <windows.h>
#include <intrin.h>
#include "types/bhkCollisionObject.h"
#include <stdint.h>
#include <emmintrin.h>
#include "field_vcall_ref_extra_handle.h"
#include "field_vcall_fixed_strings_ref.h"
#include <stddef.h>
#include <new>
#include <stdlib.h>
#include <xmmintrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
namespace {
// Struct_141052e20_v27: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141052e20_v27 {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
}
namespace {
struct Struct_141052e20_v10;
}
// Opaque_141052e20_v27: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141052e20_v27;
// Opaque_141052e20_v29: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141052e20_v29;
// Opaque_141052e20_v30: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141052e20_v30;
namespace {
// Struct_1410527f0_v25: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410527f0_v25 {
    unsigned char _pad_0[0x18];
    void* physicsBody;  // 18  src: GUESS (low)
};
}
namespace {
// Struct_1410527f0_v44: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410527f0_v44 {
    unsigned char _pad_0[0x430];
    void* unk430;  // 430
};
}
namespace {
// Struct_141052e20_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141052e20_v10 {
    unsigned char _pad_0[0x8];
    Struct_141052e20_v10* next;  // 08  src: GUESS (medium)
};
}
namespace {
// Struct_141052e20_v15: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141052e20_v15 {
    void* unk00;  // 00
};
}
namespace {
// Struct_1410527f0_v17: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410527f0_v17 {
    unsigned char _pad_0[0x10];
    void* constraintOwner;                        // 10  src: GUESS (low)
    void* unk18;                        // 18
};
}
namespace {
// Struct_141052e20_ext: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141052e20_ext {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0x8];
    Struct_1410527f0_v17* constraintInstance;        // 10  src: GUESS (medium)
    Struct_141052e20_v15* extraDataEntry;        // 18  src: GUESS (low)
};
}
struct IAllocatorFunctor;
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void* bhkCollisionObject_func(bhkCollisionObject* self);  // 1402fa190
namespace {
struct ScrapArray {
    void* unk00;
    void* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int size;
    unsigned int pad1C;
};
}
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417efb40[];
extern "C" char DAT_143337a70[];
namespace {
struct Node1402fa190_141052e20 {
    char pad0[0x28];
    void** items;
    void* pad30;
    unsigned int count;
};
}
namespace {
struct ScrapArray_141052e20 {
    void* allocator;
    void** data;
    unsigned int capacity;
    unsigned int pad14;
};
}
namespace {
struct IAllocatorFunctor_141052e20 {
    void* vftable;
    void* allocator;
};
}
extern "C" unsigned long long* hkpResponseModifier_enableConstraint(void* instance, void* constraintOwner);  // 140b87570
extern "C" void bhkRigidBody_RemoveActCon(char* self, long long value);  // 141059170
extern "C" void bhkUtilFunctions_RemoveSpringConstraints(NiAVObject*);  // 141052e20
namespace {
struct ArrayBaseGuard {
    unsigned int size;
    unsigned int pad;
    __forceinline ArrayBaseGuard() {
        BSTArrayBase_ctor((char*)this);
    }
    __forceinline ~ArrayBaseGuard() {
        BSTArrayBase_dtor_e0ca0(this);  // retail passes the size block (BSTArrayBase dtor, a bare ret)
    }
};
}
namespace {
struct ScrapAllocGuard {
    ScrapArray_141052e20 alloc;
    __forceinline ScrapAllocGuard() {
        alloc.allocator = nullptr;
        alloc.data = nullptr;
        alloc.capacity = 0;
    }
    __forceinline ~ScrapAllocGuard() {
        if (alloc.data) {
            BSScrapArrayAllocator_Deallocate((ScrapArray*)&alloc);
        }
    }
};
}
namespace {
// ONE BSScrapArray (retail rsp0-0x50): {ScrapHeap, data, capacity} +0, size +0x18 (retail passes array+0x18 to
// 0970/09f0/0a20); the size guard was a separate local
struct ScrapArrayFull {
    ScrapAllocGuard scrap;
    ArrayBaseGuard arrBase;
};
}
namespace {
struct FunctorGuard {
    IAllocatorFunctor_141052e20 func;
    __forceinline FunctorGuard(ScrapArray_141052e20* a) {
        func.vftable = vtbl_1417efb40;
        func.allocator = a;
    }
    __forceinline ~FunctorGuard() {
        func.vftable = vtbl_1417e1408;
    }
};
}

// sub_141052e20  name: bhkUtilFunctions::RemoveSpringConstraints  // src: LE_MAP (?RemoveSpringConstraints@bhkUtilFunctions@@YAXPAVNiAVObject@@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.3, gap 11.4)
// locals: src: GUESS (confidence: medium) (named from their use)
// static
void bhkUtilFunctions::RemoveSpringConstraints(NiAVObject* self) {
    SKD_FN(141052e20);
    if (!self)
        return;

    bhkNiCollisionObject* owner = self->GetBhkCollisionObject();  // src: GUESS (medium)
    unsigned int childIdx = 0;  // src: GUESS (medium)
    if (owner) {
        Node1402fa190_141052e20* node = (Node1402fa190_141052e20*)bhkCollisionObject_func((bhkCollisionObject*)owner);  // src: GUESS (medium)
        if (node) {
            unsigned int count = node->count;
            ScrapArrayFull sfull;
            ScrapAllocGuard& scrap = sfull.scrap;
            ArrayBaseGuard& arrBase = sfull.arrBase;
            {
                FunctorGuard scrapFunctorA(&scrap.alloc);
                BSTArrayBase_InitialReserve(&arrBase, (void***)&scrapFunctorA.func, count, 8u);
            }

            unsigned int i = 0;  // src: GUESS (medium)
            if (node->count > 0) {
                do {
                    void* item = node->items[i];  // src: GUESS (medium)
                    if (item) {
                        Struct_141052e20_v10* unk08 = (Struct_141052e20_v10*)(*(void* (**)(void*))(*(uintptr_t*)item + 0x10))(item);
                        bool isKind = false;
                        if (unk08) {
                            while (unk08 != (void*)g_strbhkConstraint) {
                                unk08 = unk08->next;
                                if (!unk08)
                                    goto not_kind;
                            }
                            isKind = true;
                        }
                    not_kind:
                        Struct_141052e20_ext* ext = (Struct_141052e20_ext*)(isKind ? item : nullptr);  // src: GUESS (medium)
                        if (ext) {
                            Struct_1410527f0_v17* unk10 = ext->constraintInstance;
                            void* unk18;
                            if (unk10) {
                                unk18 = unk10->unk18;
                            } else {
                                Struct_141052e20_v15* extraDataEntry = ext->extraDataEntry;
                                unk18 = extraDataEntry ? extraDataEntry->unk00 : nullptr;
                            }

                            int position = (*(int (**)(void*))(*(uintptr_t*)unk18 + 0x58))(unk18)-2;
                            if (position == 0 || (position -= 5) == 0) {
                                goto label_23;
                            }
                            int typeOffset = position - 1;
                            if (typeOffset == 0) {
                                Struct_1410527f0_v25* collisionObject = (Struct_1410527f0_v25*)(*(uintptr_t (**)(void*))((uintptr_t)ext->unk00 + 0x1A0))(ext);
                                if (collisionObject) {
                                    void* physicsBody = collisionObject->physicsBody;
                                    if (physicsBody) {
                                        (*(void (**)(void*))(*(uintptr_t*)physicsBody + 0x138))(physicsBody);
                                        (*(void (**)(void*))((uintptr_t)ext->unk00 + 0x150))(ext);
                                    }
                                }
                                void** items = node->items;
                                unsigned int newIndex;
                                {
                                    FunctorGuard scrapFunctorB(&scrap.alloc);
                                    newIndex = BSTArrayBase_AddUninitialized(&arrBase.size, (IAllocatorFunctor*)&scrapFunctorB.func, scrap.alloc.capacity, 8u);
                                }
                                if (newIndex != 0xFFFFFFFF) {
                                    Struct_141052e20_v15* newSlot = (Struct_141052e20_v15*)&scrap.alloc.data[newIndex];
                                    newSlot->unk00 = items[i];
                                    Opaque_141052e20_v27* unk00 = (Opaque_141052e20_v27*)items[i];
                                    if (unk00) {
                                        _InterlockedIncrement((volatile long*)((Struct_141052e20_v27*)unk00)->refCount);
                                        newSlot->unk00 = unk00;
                                    }
                                }
                            } else if (typeOffset == 5) {
                            label_23:
                                Struct_1410527f0_v17* instance = ext->constraintInstance;
                                if (!instance->constraintOwner) {
                                    Struct_1410527f0_v25* ragdollObject = (Struct_1410527f0_v25*)(*(uintptr_t (**)(void*))((uintptr_t)ext->unk00 + 0x1A0))(ext);
                                    void* ragdollBody = ragdollObject ? ragdollObject->physicsBody : nullptr;
                                    Struct_1410527f0_v44* ragdollWorld = (Struct_1410527f0_v44*)(*(uintptr_t (**)(void*))(*(uintptr_t*)ragdollBody + 0x138))(ragdollBody);
                                    Opaque_141052e20_v29* ragdollInstance = (Opaque_141052e20_v29*)(ragdollWorld ? ragdollWorld->unk430 : nullptr);
                                    (*(void (**)(void*, void*))((uintptr_t)ext->unk00 + 0x148))(ext, ragdollInstance);
                                    instance = ext->constraintInstance;
                                }
                                Opaque_141052e20_v30* constraintOwner = (Opaque_141052e20_v30*)instance->constraintOwner;
                                if (constraintOwner) {
                                    hkpResponseModifier_enableConstraint(instance, constraintOwner);
                                }
                            }
                        }
                    }
                    ++i;
                } while (i < node->count);
            }

            unsigned int k = 0;  // src: GUESS (medium)
            unsigned int n = arrBase.size;
            while (k < n) {
                bhkRigidBody_RemoveActCon((char*)node, (long long)scrap.alloc.data[k]);
                ++k;
                n = arrBase.size;
            }

            void** data = scrap.alloc.data;
            if (data) {
                for (unsigned int j = 0; j < n; ++j) {
                    NiRefObject* refObject = (NiRefObject*)*data;
                    if (refObject && _InterlockedExchangeAdd((volatile long*)&refObject->_refCount, -1) == 1) {
                        refObject->DeleteThis();
                    }
                    ++data;
                }
                BSScrapArrayAllocator_Deallocate((ScrapArray*)&scrap.alloc);
                scrap.alloc.data = nullptr;
                arrBase.size = 0;
            }
        }
    }

    NiNode* selfNode = self->AsNode();  // src: GUESS (confidence: medium)
    if (selfNode && selfNode->children.freeIdx > 0) {
        do {
            char** children = (char**)selfNode->children.data;
            bhkUtilFunctions_RemoveSpringConstraints((NiAVObject*)(children[childIdx]));
            ++childIdx;
        } while (childIdx < selfNode->children.freeIdx);
    }
}
