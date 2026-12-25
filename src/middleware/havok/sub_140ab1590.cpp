// name: hkCustomAttributes_Find  // src: GUESS (confidence: medium) (compares the name of every 0x18-byte attribute with hkString::strCmp and returns the value behind it)
// Looks up an attribute by its name. Returns its value, or null when there is none.
namespace {
struct Variant {  // hkVariant
    void* object;                       // 00
    const void* type;                   // 08
};
struct Attribute {  // hkCustomAttributes::Attribute
    const char* name;                   // 00
    Variant value;                      // 08
};
struct CustomAttributes {  // hkCustomAttributes
    Attribute* attributes;              // 00
    int count;                          // 08
};
static_assert(sizeof(Attribute) == 0x18, "Attribute layout");
}

extern "C" int hkString_strCmp(const char* a, const char* b);  // 140aa58f0: hkString::strCmp

extern "C" Variant* sub_140ab1590(const CustomAttributes* custom, const char* name) {
    for (int i = 0; i < custom->count; ++i) {
        if (hkString_strCmp(custom->attributes[i].name, name) == 0)
            return &custom->attributes[i].value;
    }
    return nullptr;
}
