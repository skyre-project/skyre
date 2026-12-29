// name: hkpSimpleContactConstraintData::collisionResponseEndCallback  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x14 of hkpSimpleContactConstraintData; Havok's name for it; CommonLib: CollisionResponseEndCallback)
// sub_140b8d030: traverses parent chain while type >= 0x1A and dispatches in reverse order
#include "types/hkpConstraintInstance.h"
#include "types/hkpSimpleConstraintInfoInitInput.h"
#include "types/hkpBodyVelocity.h"
#include "types/hkContactPoint.h"
#include "types/hkpSimpleContactConstraintData.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b8d030_DAT_1420bce08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b8d030_DAT_1420bce08 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b8d030_DAT_1420bce08) == 0x28, "Struct_140b8d030_DAT_1420bce08 layout");
}

namespace {
struct Node {
    uint16_t type;
    uint16_t pad02[11];
    Node* parent;
    Node* child;
};

struct ArrData {
    Node** data;
    int size;
    unsigned int capAndFlags;
    Node* storage[16];
};
}  // namespace

extern "C" void** DAT_1420bce08;
extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* a2, unsigned int a3);  // 140aa3c80
extern "C" void sub_140b70500(Node* node, void* a2, float a3, void* a4, void* a5, void* a6, void* a7);
extern "C" void EmptyFunction_706f0();  // 140b706f0
extern "C" void sub_140b707f0(Node* node, void* a2, float a3, void* a4, void* a5, void* a6, void* a7);
extern "C" void sub_140b70910(Node* node, void* other, float a3, void* a4, void* a5, void* a6, void* result);

extern "C" void sub_140b8d030(hkpSimpleContactConstraintData* self, hkContactPoint* other /* src: LE_MAP */, float a3, hkpSimpleConstraintInfoInitInput* a4 /* src: LE_MAP */, hkpBodyVelocity* a5 /* src: LE_MAP */, hkpSimpleConstraintInfoInitInput* a6 /* src: LE_MAP */, hkpBodyVelocity* a7 /* src: LE_MAP */) {
    hkpConstraintInstance* root = self->constraint;
    if (!(Node*)root->constraintModifiers)
        return;

    ArrData arr;
    arr.data = arr.storage;
    arr.size = 0;
    arr.capAndFlags = 0x80000010u;

    for (Node* cur = (Node*)root->constraintModifiers; cur->type >= 0x1Au; cur = cur->parent) {
        if (arr.size == (int)(arr.capAndFlags & 0x3FFFFFFFu)) {
            hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, &arr, 8);
        }
        arr.data[arr.size++] = cur;
    }

    for (__int64 idx = (__int64)(arr.size - 1); idx >= 0; --idx) {
        Node* n = arr.data[idx];
        switch (n->type) {
        case 0x1A:
            sub_140b70500(n, other, a3, a4, a5, a6, a7);
            break;
        case 0x1B:
            ((void (*)(Node*, void*, float, void*, void*, void*, void*))EmptyFunction_706f0)(n, other, a3, a4, a5, a6, a7);
            break;
        case 0x1D:
            sub_140b70910(n, other, a3, a4, a5, a6, a7);
            break;
        case 0x1F:
            sub_140b707f0(n, other, a3, a4, a5, a6, a7);
            break;
        default:
            break;
        }
    }

    arr.size = 0;
    if ((int)arr.capAndFlags >= 0) {
        (*(void (**)(void***, void*, unsigned int))((char*)((Struct_140b8d030_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk20))(
            &hkContainerHeapAllocator_s_alloc,
            arr.data,
            (arr.capAndFlags & 0x3FFFFFFFu) << 3);
    }
}
