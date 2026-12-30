// name: GASPrototype<GASStyleSheetObject,GASEnvironment>::GetMemberRaw_140e55d40  // src: SCALEFORM_SDK (slot 11 of GASPrototype<GASStyleSheetObject,GASEnvironment>'s vtable 141a3f688 in the GFx 3.3.94 library)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e55d40: cloned from sub_140da55e0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140e55d40: dual-slot identity check; dispatches to sub_140d12b80 on match, else sub_140d12990.

namespace {
// Struct_140e55d40_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e55d40_v7 {
    unsigned char _pad_0[0x8];
    long long lowercaseNode;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e55d40_v7) == 0x10, "Struct_140e55d40_v7 layout");
}

namespace {
// Struct_140e55d40_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e55d40_a2 {
    void* globalContext;                        // 00  src: GUESS (low)
    unsigned char swfVersion;                // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_140e55d40_a2) == 0x10, "Struct_140e55d40_a2 layout");
}

namespace {
// Struct_140e55d40_v12_unk290: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140e55d40_v12::unk290; class not known)
struct Struct_140e55d40_v12_unk290 {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
static_assert(sizeof(Struct_140e55d40_v12_unk290) == 0x10, "Struct_140e55d40_v12_unk290 layout");
}

namespace {
// Struct_140e55d40_v12_unk288: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140e55d40_v12::unk288; class not known)
struct Struct_140e55d40_v12_unk288 {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
static_assert(sizeof(Struct_140e55d40_v12_unk288) == 0x10, "Struct_140e55d40_v12_unk288 layout");
}

namespace {
// Struct_140e55d40_v12: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e55d40_v12 {
    unsigned char _pad_0[0x288];
    Struct_140e55d40_v12_unk288* prototypeName;  // 288  src: GUESS (low)
    Struct_140e55d40_v12_unk290* constructorName;  // 290  src: GUESS (low)
};
static_assert(sizeof(Struct_140e55d40_v12) == 0x298, "Struct_140e55d40_v12 layout");
}
extern "C" void GASString_ResolveLowercase_Impl(unsigned long long* self);  // 140d0aa20
extern "C" unsigned long long GASObject_GetMemberRaw(long long objectInterface, long long* strings, long long* name, void* value);  // 140d12990
extern "C" unsigned char GASPrototypeBase_GetMemberRawConstructor(long long prototypePart, long long self, long long strings, long long* name, void* result, char isBuiltinConstructor);  // 140d12b80

extern "C" char sub_140e55d40(long long objectInterface /* src: GUESS (medium) */, Struct_140e55d40_a2* stringContext, long long* name, void* value) {
    Struct_140e55d40_v12* unk00 = (Struct_140e55d40_v12*)stringContext->globalContext;
    Struct_140e55d40_v7* object = (Struct_140e55d40_v7*)*name;
    bool matchesConstructor;
    if (stringContext->swfVersion > 6) {
        matchesConstructor = (long long)unk00->constructorName == (long long)object;
    } else {
        if (!object->lowercaseNode) {
            GASString_ResolveLowercase_Impl((unsigned long long*)object);
            object = (Struct_140e55d40_v7*)*name;
        }
        matchesConstructor = unk00->constructorName->unk08 == object->lowercaseNode;
    }
    char isConstructor2 = matchesConstructor;
    if (matchesConstructor)
        goto L_match;
    {
        Struct_140e55d40_v12* globalContext = (Struct_140e55d40_v12*)stringContext->globalContext;
        bool matchesProto;
        if (stringContext->swfVersion > 6) {
            matchesProto = (long long)globalContext->prototypeName == (long long)object;
        } else {
            if (!object->lowercaseNode) {
                GASString_ResolveLowercase_Impl((unsigned long long*)object);
                object = (Struct_140e55d40_v7*)*name;
            }
            matchesProto = globalContext->prototypeName->unk08 == object->lowercaseNode;
        }
        if (matchesProto)
            goto L_match;
    }
    return GASObject_GetMemberRaw(objectInterface, (long long*)stringContext, name, value);
L_match:
    return GASPrototypeBase_GetMemberRawConstructor(objectInterface + 0x68, objectInterface - 0x20, (long long)stringContext, name, value, isConstructor2);
}
