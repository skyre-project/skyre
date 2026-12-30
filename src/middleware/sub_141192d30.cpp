// name: GHeapBookkeeper::VisitSegments  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.848, 1 matched callees agree; declared void GHeapBookkeeper::VisitSegments(GHeapSegVisitor *)const)
// sub_141192d30: iterate intrusive list at a1+0x10, invoke a2->vt[1](a2,3,0,node,node->val), then tail-call sub_141192510.

namespace {
// Struct_141192d30_self_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141192d30_self_3 {
    unsigned char _pad_0[0x10];
    unsigned char freeList[0x20];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char freeBins[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141192d30_self_3) == 0x38, "Struct_141192d30_self_3 layout");
}

namespace {
// Struct_141192d30_self_2: the part of an object this function uses; src: SHAPE (a view, the class is GHeapBookkeeper, field names from there)
struct Struct_141192d30_self_2 {
    unsigned char _pad_0[0x18];
    char* head;                        // 18  src: GUESS (medium)
    unsigned long long Allocator_MinAlignShift;           // 20
};
static_assert(sizeof(Struct_141192d30_self_2) == 0x28, "Struct_141192d30_self_2 layout");
}

namespace {
// Struct_141192d30_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141192d30_v2 {
    unsigned char _pad_0[0x8];
    char* next;                        // 08  src: GUESS (medium)
    void* blockSize;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_141192d30_v2) == 0x18, "Struct_141192d30_v2 layout");
}

namespace {
// Struct_141192d30_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141192d30_self {
    unsigned char _pad_0[0x18];
    void* unk18;                        // 18
    unsigned long long unk20;           // 20
};
static_assert(sizeof(Struct_141192d30_self) == 0x28, "Struct_141192d30_self layout");
}
extern "C" long long GHeapFreeBin_VisitUnused(void* a, void* b, unsigned long long c, unsigned int d);  // 141192510

extern "C" long long sub_141192d30(Struct_141192d30_self_2* self, void* visitor) {
    Struct_141192d30_v2* unk18 = (Struct_141192d30_v2*)self->head;
    char* i = (char*)((Struct_141192d30_self_3*)self)->freeList;
    for (; (char*)unk18 != i; unk18 = (Struct_141192d30_v2*)unk18->next) {
        (*(void (**)(void*, int, unsigned int, void*, void*))(*(char**)visitor + 8))(visitor, 3, 0, unk18, unk18->blockSize);
    }
    return GHeapFreeBin_VisitUnused(((Struct_141192d30_self_3*)self)->freeBins, visitor, self->Allocator_MinAlignShift, 0x83u);
}
