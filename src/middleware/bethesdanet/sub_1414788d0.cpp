// name: bnet::VCCS::Fulfillment::`anonymous namespace'::ItemDetailsTypeStringToEnum  // src: FO4_PDB (bnet::VCCS::Fulfillment::`anonymous namespace'::ItemDetailsTypeStringToEnum, obj ?, string sim 0.91)
// Turns the name of a type of item details into its number. There is no value if the name is unknown.
enum ItemDetailsType : int { kEntitlement = 0,
                             kCurrency = 1 };
struct OptionalType {
    ItemDetailsType value;              // 00
    bool hasValue;                      // 04
};

extern "C" int bnet_StrICmp(const char* first, const char* second);  // 14128eb20: strcmp

static __forceinline bool IsEqual(const char* first, const char* second) { return bnet_StrICmp(first, second) == 0; }

extern "C" OptionalType* sub_1414788d0(OptionalType* result, const char* name) {
    if (IsEqual(name, "ENTITLEMENT_BY_BUSINESS") || IsEqual(name, "ENTITLEMENT_BY_ID")) {
        result->hasValue = true;
        result->value = kEntitlement;
    } else if (IsEqual(name, "CURRENCY") || IsEqual(name, "CURRENCY_EXPIRING")) {
        result->hasValue = true;
        result->value = kCurrency;
    } else {
        result->hasValue = false;
    }
    return result;
}
