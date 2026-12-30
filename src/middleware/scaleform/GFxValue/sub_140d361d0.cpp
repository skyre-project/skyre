// name: GFxASCharacter::MoveNameHandle  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.826; declared void GFxASCharacter::MoveNameHandle(GFxASCharacter *))
#include "types/Struct_140d361d0.h"
#include "types/GFxASCharacter.h"
#include "types/GMemoryHeap.h"
#include "types/Struct_140d31c00.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_release_slot_a0: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_release_slot_a0 {
    unsigned char _pad_0[0x10];
    char* unk10;                        // 10
    char* unk18;                        // 18
    char* unk20;                        // 20
};
}

namespace {
// Struct_release_slot_v6: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_release_slot_v6 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
}

namespace {
// Struct_release_slot_v8: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_release_slot_v8 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
}

namespace {
// Struct_release_slot_v9: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_release_slot_v9 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
}
// Opaque_140d361d0_v10: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d361d0_v10;
// Opaque_140d361d0_v5: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d361d0_v5;
struct Obj;
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" GMemoryHeap* DAT_143275ae0;
namespace {
__forceinline void release_slot(char* p) {
    if ((int)--*(int*)p <= 0) {
        char* v6 = ((Struct_release_slot_a0*)p)->unk20;
        if ((((Struct_release_slot_v6*)v6)->unk10)-- == 1) GASStringNode_ReleaseNode((Obj*)v6);
        char* v8 = ((Struct_release_slot_a0*)p)->unk18;
        if ((((Struct_release_slot_v8*)v8)->unk10)-- == 1) GASStringNode_ReleaseNode((Obj*)v8);
        char* v9 = ((Struct_release_slot_a0*)p)->unk10;
        if ((((Struct_release_slot_v9*)v9)->unk10)-- == 1) GASStringNode_ReleaseNode((Obj*)v9);
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, p);
    }
}
}
extern "C" Struct_140d361d0* sub_140d361d0(Struct_140d31c00* self, GFxASCharacter* poldChar) {
    int* nameHandle = (int*)poldChar->pNameHandle;
    if (nameHandle) ++*nameHandle;
    Opaque_140d361d0_v5* unkD0 = (Opaque_140d361d0_v5*)self->nameHandle;
    if (unkD0) release_slot((char*)unkD0);
    self->nameHandle = poldChar->pNameHandle;
    Opaque_140d361d0_v10* reloadedNameHandle = (Opaque_140d361d0_v10*)poldChar->pNameHandle;
    if (reloadedNameHandle) release_slot((char*)reloadedNameHandle);
    poldChar->pNameHandle = 0;
    Struct_140d361d0* result = (Struct_140d361d0*)self->nameHandle;
    if (result) result->unk08 = self;
    return result;
}
