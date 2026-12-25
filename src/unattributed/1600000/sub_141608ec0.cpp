// name: UI_List::ClearItems  // src: GUESS (confidence: medium) (clears the owned element vector at +0x78 and marks the object as changed)
// sub_141608ec0: calls sub_140131400(this+0x78), then sets byte [this+9] = 1
extern "C" void ClearOwnedElementVector(void* v);  // 140131400
extern "C" void sub_141608ec0(char* self) {
    ClearOwnedElementVector(self + 0x78);
    self[9] = 1;
}
