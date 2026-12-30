// name: GASGlobalContext::RegisterClassA  // src: GUESS (confidence: medium) (puts a linkage name's class into the table at +0x508, with or without case by the version)
// locals: src: GUESS (confidence: medium) (named from their use)
// Dispatch on byte at a2+8 to an index lookup in a1+0x508, then insert-or-update; always returns 1.

namespace {
// Struct_140d2d4c0_tableData_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d2d4c0_tableData_el {
    unsigned char _pad_0[0x20];
    unsigned char functionRef[0x8];  // 20  src: GUESS (medium)
};
}

namespace {
// Struct_140d2d4c0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d2d4c0_a1 {
    unsigned char _pad_0[0x508];
    long long registeredClasses;  // 508  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d2d4c0_a1) == 0x510, "Struct_140d2d4c0_a1 layout");
}

namespace {
// Struct_140d2d4c0_v10_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d2d4c0_v10_2 {
    unsigned char _pad_0[0x14];
    unsigned int hashValue;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d2d4c0_v10_2) == 0x18, "Struct_140d2d4c0_v10_2 layout");
}

namespace {
// Struct_140d2d4c0_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d2d4c0_v8 {
    unsigned char _pad_0[0x8];
    long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d2d4c0_v8) == 0x10, "Struct_140d2d4c0_v8 layout");
}

namespace {
// Struct_140d2d4c0_v10: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d2d4c0_v10 {
    unsigned char _pad_0[0x8];
    long long lowercaseNode;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x4];
    unsigned int hashValue;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d2d4c0_v10) == 0x18, "Struct_140d2d4c0_v10 layout");
}
typedef unsigned long long u64;

extern "C" void GASString_ResolveLowercase_Impl(u64* self);  // 140d0aa20
extern "C" void GASFunctionRefBase_Assign(long long* dest, long long* other);  // 140d16820
extern "C" long long GHashSet_FindIndexByResolvedKey(void* self, void* key);  // 140d1be50
extern "C" long long GHashSetBase_GASString_findIndex_CaseCheck(void* self, void* key);  // 140d1c030
extern "C" void GHashSetBase_GHashNode_GASString_GASFunctionRef_Add(void* a, void* b, void* c, unsigned long long);  // 140d1b860

namespace {
struct P2 {
    long long a;
    long long b;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140d2d4c0(Struct_140d2d4c0_a1* self /* src: GUESS (medium) */, char* keyVal /* src: GUESS (medium) */, long long* nameRef /* src: GUESS (medium) */, long long orig) {
    long long* unk508 = &self->registeredClasses;
    P2 registration;
    registration.a = (long long)nameRef;
    registration.b = orig;
    long long entryIndex;
    if ((unsigned char)keyVal[8] <= 6) {
        Struct_140d2d4c0_v10* nameNode = (Struct_140d2d4c0_v10*)*nameRef;
        long long* nameSlot = nameRef;
        if (!nameNode->lowercaseNode)
            GASString_ResolveLowercase_Impl((u64*)nameNode);
        entryIndex = GHashSet_FindIndexByResolvedKey(unk508, &nameSlot);
    } else {
        entryIndex = GHashSetBase_GASString_findIndex_CaseCheck(unk508, nameRef);
    }
    P2 found;
    if (entryIndex < 0) {
        found.a = 0;
        found.b = 0;
    } else {
        found.a = (long long)unk508;
        found.b = entryIndex;
    }
    Struct_140d2d4c0_v8* tableData;
    if (found.a && (tableData = (Struct_140d2d4c0_v8*)*(long long*)found.a) != 0 && found.b <= tableData->sizeMask) {
        GASFunctionRefBase_Assign((long long*)&((Struct_140d2d4c0_tableData_el*)tableData)[found.b].functionRef[0], (long long*)orig);
        return 1;
    } else {
        Struct_140d2d4c0_v10_2* storedNode = (Struct_140d2d4c0_v10_2*)*nameRef;
        found = registration;
        GHashSetBase_GHashNode_GASString_GASFunctionRef_Add(unk508, unk508, &found, storedNode->hashValue);
        return 1;
    }
}
