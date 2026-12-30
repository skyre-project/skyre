// name: bhkWorld_SetNodeBlendRef_Visitor  // src: GUESS (confidence: low) (gets the blend collision object of a collision object and adds or drops a reference by the flag at +0x10)
// sub_14104dd10: if a1 non-null, call vtbl[0x98] on a1; if result non-null, dispatch on a2->[0x10] to sub_14108d720 or sub_14108d760.

namespace {
// Struct_14104dd10_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14104dd10_a2 {
    unsigned char _pad_0[0x10];
    int isAdding;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14104dd10_a2) == 0x14, "Struct_14104dd10_a2 layout");
}
extern "C" void bhkBlendCollisionObject_AddRef(char* a);  // 14108d720
extern "C" void sub_14108d760(char* a);

extern "C" void sub_14104dd10(char* colObj /* src: GUESS (high) */, Struct_14104dd10_a2* visitData /* src: GUESS (medium) */) {
    if (colObj) {
        char* v = (*(char* (**)(void*))(*(char**)colObj + 0x98))(colObj);
        if (v) {
            if (visitData->isAdding != 0)
                bhkBlendCollisionObject_AddRef(v);
            else
                sub_14108d760(v);
        }
    }
}
