// name: GetDataObjectType  // src: GUESS (confidence: medium) (turns an hkClassMember type and its subtype into the type code of hkDataObject)
// The type code that the tag file format uses for a class member.
struct hkClass;
struct ClassMember {  // hkClassMember
    char unk00[0x18];
    unsigned char type;  // 18
};

// src: HAVOK_SDK (hkClassMember::Type, hkDataObject's type codes)
enum MemberType {
    kUint8 = 4,
    kArray = 22,
    kEnum = 24,
    kStruct = 25,
    kSimpleArray = 26,
    kHomogeneousArray = 27,
    kFlags = 31,
    kMemberTypeCount = 34,
};
enum DataType {
    kByte = 0x1,
    kObject = 0x8,
    kPlainStruct = 0x9,
    kIsArray = 0x10,
    kIsTuple = 0x20,
};

extern "C" const int DAT_141a18d50[];  // MemberType -> DataType
extern "C" int hkClass_getNumMembers(const hkClass* type);  // 140ab1b50: hkClass::getNumMembers
extern "C" const ClassMember* hkClass_getMember_b19d0(const hkClass* type, int index);  // 140ab19d0: hkClass::getMember

static __forceinline bool HasArrayMember(const hkClass* type) {
    for (int i = 0; i < hkClass_getNumMembers(type); ++i) {
        const int memberType = hkClass_getMember_b19d0(type, i)->type;
        if (memberType == kArray || memberType == kSimpleArray || memberType == kHomogeneousArray)
            return true;
    }
    return false;
}

static __forceinline int ArrayType(unsigned int itemType, const hkClass* itemClass) {
    if (itemType >= kMemberTypeCount)
        return kIsArray;
    if (itemType == kUint8)
        return kIsArray | kByte;
    if (itemType == kStruct)  // structs that hold arrays themselves are stored as separate objects
        return kIsArray | (HasArrayMember(itemClass) ? kObject : kPlainStruct);
    return kIsArray | DAT_141a18d50[itemType];
}

extern "C" int sub_140c65fb0(int type, int subtype, const hkClass* itemClass, int tupleSize) {
    if (type == kEnum || type == kFlags) {  // stored as the number type below
        type = subtype;
        subtype = 0;
    }
    int dataType = DAT_141a18d50[type];
    if (dataType == kIsArray)
        dataType = ArrayType(subtype, itemClass);
    return tupleSize ? dataType | kIsTuple : dataType;
}
