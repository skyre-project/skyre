// name: UI_Button3::Reset  // src: GUESS (confidence: low) (calls a helper on member +0x78 then sets flag byte +9 to 1; purpose unclear)
// sub_1415f1f20: calls sub_140131400(this+0x78), then sets this->byte9 = 1.
extern "C" void ClearOwnedElementVector(void* v);  // 140131400

extern "C" void sub_1415f1f20(char* self /* src: GUESS (high) */) {
    ClearOwnedElementVector(self + 0x78);
    self[9] = 1;
}
