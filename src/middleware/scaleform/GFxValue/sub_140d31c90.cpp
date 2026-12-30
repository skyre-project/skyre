// name: GFxASCharacter::CreateCharacterHandle  // src: SCALEFORM_SDK (called from a matched function 0.861, 2 matched callees agree; declared GFxCharacterHandle * GFxASCharacter::CreateCharacterHandle(void)const)
// sub_140d31c90 -- lazily build and cache an object at this+0xd0.
#include "types/GFxMovieRoot.h"
#include "types/GFxASCharacter.h"
#include "types/GMemoryHeap.h"
#include "types/GFxCharacterHandle.h"
#include "global_names.h"  // global names

namespace {
// Struct_release_ref_a0_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_release_ref_a0_2 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
}

namespace {
// Struct_140d31c90_d: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d31c90_d {
    unsigned char _pad_0[0xF0];
    char* resourceName;  // F0  src: GUESS (low)
};
static_assert(sizeof(Struct_140d31c90_d) == 0xF8, "Struct_140d31c90_d layout");
}
extern "C" void GASStringNode_ReleaseNode(void* o);  // 140d0a7e0
extern "C" GFxCharacterHandle* GFxCharacterHandle_ctor(char* self, char** name, void* pparent, void* pcharacter);  // 140d30470
extern "C" void** GFxMovieRoot_CreateNewInstanceName(GFxMovieRoot* self, void** out);  // 140d45a80
extern "C" GMemoryHeap* DAT_143275ae0;

namespace {
typedef char* (*VfGetSrc)(void*);
typedef unsigned int (*VfGetKind)(void*);
typedef char* (*VfAlloc)(void*, unsigned int, unsigned int);
typedef void (*VfFree)(void*, void*);

__forceinline void release_ref(void* obj) {
    if (--((Struct_release_ref_a0_2*)obj)->unk10 == 0)
        GASStringNode_ReleaseNode(obj);
}

__forceinline void release_old(void* e) {
    if (e && --((GFxCharacterHandle*)e)->RefCount <= 0) {
        release_ref(((GFxCharacterHandle*)e)->OriginalName);
        release_ref(((GFxCharacterHandle*)e)->NamePath);
        release_ref(((GFxCharacterHandle*)e)->Name);
        void* mgr = GMemory_pGlobalHeap;
        (*(VfFree*)(*(char**)mgr + 0x60))(mgr, e);
    }
}
}

extern "C" GFxCharacterHandle* sub_140d31c90(GFxASCharacter* p) {
    if (p->pNameHandle == 0) {
        GFxMovieRoot* src = (GFxMovieRoot*)(*(VfGetSrc*)((char*)(*(void**)p) + 0xa8))(p);
        char* sub = (char*)&p->objectInterface;
        unsigned int kind = (*(VfGetKind*)(*(char**)sub + 0x10))(sub);
        if (kind == 2 && (((p->Flags) >> 4) & 1) != 0) {
            void* iface = (void*)src->pHeap;
            char* mem = (*(VfAlloc*)(*(char**)iface + 0x50))(iface, 0x28, 0);
            void* obj;
            if (mem) {
                Struct_140d31c90_d* d = (Struct_140d31c90_d*)(*(VfGetSrc*)((char*)(*(void**)p) + 0xd8))(p);
                obj = GFxCharacterHandle_ctor(mem, (char**)(d->resourceName + 0x10), 0, 0);
            } else {
                obj = 0;
            }
            release_old(p->pNameHandle);
            *(void**)&p->pNameHandle = obj;
            return (GFxCharacterHandle*)obj;
        }
        void* local_res8;
        GFxMovieRoot_CreateNewInstanceName(src, &local_res8);
        void* iface = (void*)src->pHeap;
        char* mem = (*(VfAlloc*)(*(char**)iface + 0x50))(iface, 0x28, 0);
        void* obj;
        if (mem) {
            obj = GFxCharacterHandle_ctor(mem, (char**)&local_res8, p->pParent, p);
        } else {
            obj = 0;
        }
        release_old(p->pNameHandle);
        void* r = local_res8;
        *(void**)&p->pNameHandle = obj;
        release_ref(r);
    }
    return p->pNameHandle;
}
