// name: GFxValue::ObjectInterface::IsDisplayObjectActive  // src: GUESS (confidence: medium) (whether the character handle still leads to a character)
// sub_140cf6740: returns (sub_140d37030(a2, *a1) != 0)
extern "C" void* GFxCharacterHandle_ResolveCharacter(void* a, void* b);  // 140d37030

extern "C" bool sub_140cf6740(void** handle /* src: GUESS (high) */, void* owner /* src: GUESS (high) */) {
    return GFxCharacterHandle_ResolveCharacter(owner, *handle) != 0;
}
