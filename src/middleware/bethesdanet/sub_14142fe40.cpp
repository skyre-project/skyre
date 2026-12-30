// name: bnet::Account::ReadAccountScope  // src: GUESS (confidence: medium) (call bnet::SessionType::AccountScopeStringToEnum(arg), store int result at obj+0 and byte 1 at obj+4, return obj)
// sub_14142fe40: call sub_1414305f0(arg), store int result at obj+0 and byte 1 at obj+4, return obj.

namespace {
// Struct_14142fe40_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14142fe40_a1 {
    int scope;                          // 00  src: GUESS (medium)
    unsigned char hasScope[0x4];           // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14142fe40_a1) == 0x8, "Struct_14142fe40_a1 layout");
}
extern "C" int bnet_SessionType_AccountScopeStringToEnum(void* a);  // 1414305f0

extern "C" void* sub_14142fe40(Struct_14142fe40_a1* self /* src: GUESS (medium) */, void* object /* src: GUESS (low) */) {
    int v = bnet_SessionType_AccountScopeStringToEnum(object);
    *(char*)&self->hasScope = 1;
    self->scope = v;
    return self;
}
