// name: `anonymous namespace'::CheckLineOfSightTriangleFlagFiltersAdapter::CanCrossEdge  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSPathing::CheckLineOfSightFilter; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_14120a420: checks that both navmesh triangle refs (a2, a3 = {mesh*, ..., u16 index at +8}; triangle stride 0x10 at *(mesh+0x28))
// resolve to a non-null triangle, and that the flags dword at tri(a3)+0xc passes the filter at *(a1+8): (flags & f[0x54]) == 0 && (flags & f[0x50]) == f[0x50].
// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.

namespace {
// Struct_14120a420_unk28_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14120a420_unk28_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_14120a420_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14120a420_unk00 {
    unsigned char _pad_0[0x28];
    char* unk28;  // 28
};
static_assert(sizeof(Struct_14120a420_unk00) == 0x30, "Struct_14120a420_unk00 layout");
}

namespace {
struct Struct_14120a420_filter;
}
namespace {
// Struct_14120a420_filterHolder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14120a420_filterHolder {
    unsigned char _pad_0[0x8];
    Struct_14120a420_filter* filter;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14120a420_filterHolder) == 0x10, "Struct_14120a420_filterHolder layout");
}

// Opaque_14120a420_triB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14120a420_triB;

namespace {
// Struct_14120a420_triA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14120a420_triA {
    unsigned char _pad_0[0xC];
    unsigned int triFlags;  // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_14120a420_triA) == 0x10, "Struct_14120a420_triA layout");
}

namespace {
// Struct_14120a420_navRefA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14120a420_navRefA {
    Struct_14120a420_unk00* navMesh;      // 00  src: GUESS (medium)
    unsigned short triangleIndex;               // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_14120a420_navRefA) == 0x10, "Struct_14120a420_navRefA layout");
}

namespace {
// Struct_14120a420_filter: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14120a420_filter {
    unsigned char _pad_0[0x50];
    unsigned int requiredFlags;                 // 50  src: GUESS (medium)
    unsigned int excludedFlags;                 // 54  src: GUESS (medium)
};
static_assert(sizeof(Struct_14120a420_filter) == 0x58, "Struct_14120a420_filter layout");
}
extern "C" unsigned int sub_14120a420(Struct_14120a420_filterHolder* filterHolder /* src: GUESS (medium) */, Struct_14120a420_navRefA* navRefB /* src: GUESS (medium) */, Struct_14120a420_navRefA* navRefA /* src: GUESS (medium) */) {
    Struct_14120a420_triA* triA = &((Struct_14120a420_triA*)navRefA->navMesh->unk28)[navRefA->triangleIndex];  // src: GUESS (medium)
    Opaque_14120a420_triB* triB = (Opaque_14120a420_triB*)&((Struct_14120a420_unk28_el*)navRefB->navMesh->unk28)[navRefB->triangleIndex];  // src: GUESS (medium)
    if (triB && triA) {
        Struct_14120a420_filter* filter = filterHolder->filter;  // src: GUESS (medium)
        unsigned triFlags = triA->triFlags;  // src: GUESS (medium)
        if ((triFlags & filter->excludedFlags) == 0 && (triFlags & filter->requiredFlags) == filter->requiredFlags)
            return (unsigned int)(bool)(true);
    }
    return (unsigned int)(bool)(false);
}
