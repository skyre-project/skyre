// name: GFxFontManager::NodePtr::operator==  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.689; declared bool GFxFontManager::NodePtr::operator==(GFxFontManager::NodePtr const &)const)
// sub_140dfa210 -- are two entries equivalent: same node, or same flag bits (mask 0x313) and equal names (case-insensitive)

namespace {
// Struct_140dfa210_unk18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dfa210_unk18 {
    unsigned char _pad_0[0x1C];
    unsigned int unk1C;  // 1C
};
static_assert(sizeof(Struct_140dfa210_unk18) == 0x20, "Struct_140dfa210_unk18 layout");
}

namespace {
// Struct_140dfa210_ownerB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dfa210_ownerB {
    unsigned char _pad_0[0x1C];
    unsigned int unk1C;  // 1C
};
static_assert(sizeof(Struct_140dfa210_ownerB) == 0x20, "Struct_140dfa210_ownerB layout");
}

namespace {
// Struct_140dfa210_nodeB_unk30: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140dfa210_nodeB::unk30; class not known)
struct Struct_140dfa210_nodeB_unk30 {
    unsigned char _pad_0[0x18];
    Struct_140dfa210_ownerB* unk18;  // 18
};
static_assert(sizeof(Struct_140dfa210_nodeB_unk30) == 0x20, "Struct_140dfa210_nodeB_unk30 layout");
}

namespace {
// Struct_140dfa210_nodeB: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dfa210_nodeB {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
    unsigned long long unk18;  // 18
    unsigned char _pad_20[0x10];
    Struct_140dfa210_nodeB_unk30* unk30;  // 30
};
static_assert(sizeof(Struct_140dfa210_nodeB) == 0x38, "Struct_140dfa210_nodeB layout");
}

namespace {
// Struct_140dfa210_nodeA_unk30: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140dfa210_nodeA::unk30; class not known)
struct Struct_140dfa210_nodeA_unk30 {
    unsigned char _pad_0[0x18];
    Struct_140dfa210_unk18* unk18;  // 18
};
static_assert(sizeof(Struct_140dfa210_nodeA_unk30) == 0x20, "Struct_140dfa210_nodeA_unk30 layout");
}

namespace {
// Struct_140dfa210_nodeA: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dfa210_nodeA {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
    unsigned long long unk18;  // 18
    unsigned char _pad_20[0x10];
    Struct_140dfa210_nodeA_unk30* unk30;  // 30
};
static_assert(sizeof(Struct_140dfa210_nodeA) == 0x38, "Struct_140dfa210_nodeA layout");
}
extern "C" int GString_CompareNoCase(const char*, const char*);  // 140cfe2f0
#define VT(obj, off) ((*(void***)(obj))[(off) / 8])
extern "C" bool sub_140dfa210(long long** entryA /* src: GUESS (medium) */, long long** entryB /* src: GUESS (medium) */) {
    Struct_140dfa210_nodeA* nodeA = (Struct_140dfa210_nodeA*)*entryA;  // src: GUESS (medium)
    Struct_140dfa210_nodeB* nodeB = (Struct_140dfa210_nodeB*)*entryB;  // src: GUESS (medium)
    if ((char*)nodeA == (char*)nodeB) return true;
    Struct_140dfa210_ownerB* ownerB = nodeB->unk30->unk18;  // src: GUESS (medium)
    if ((((nodeA->unk30->unk18->unk1C | nodeA->unk10) ^ (ownerB->unk1C | nodeB->unk10)) & 0x313) == 0) {
        unsigned long long* nameNodeB = (unsigned long long*)(nodeB->unk18 & ~3ULL);  // src: GUESS (medium)
        const char* nameB;  // src: GUESS (medium)
        if ((*nameNodeB & 0x7fffffffffffffffULL) == 0) {
            nameB = ((const char* (*)(void*))VT(ownerB, 0x78))(ownerB);
            nodeA = (Struct_140dfa210_nodeA*)*entryA;
        } else {
            nameB = (const char*)nameNodeB + 0xc;
        }
        unsigned long long* nameNodeA = (unsigned long long*)(nodeA->unk18 & ~3ULL);  // src: GUESS (medium)
        const char* nameA;  // src: GUESS (medium)
        if ((*nameNodeA & 0x7fffffffffffffffULL) == 0) {
            void* owner = nodeA->unk30->unk18;  // src: GUESS (medium)
            nameA = ((const char* (*)(void*))VT(owner, 0x78))(owner);
        } else {
            nameA = (const char*)nameNodeA + 0xc;
        }
        if (GString_CompareNoCase(nameA, nameB) == 0) return true;
    }
    return false;
}
