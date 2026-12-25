// name: bnet::TaskList::~TaskList  // src: GUESS (confidence: medium) (sets the vtables 141afd418 and 141afd468, clears the task array and sets the task base vtable)
// sub_1413825b0 -- stream-buffer destructor body: set the derived vtables (+0 / +0x18), clear the
// owned buffer (sub_141382b50 when begin==end else sub_141382fc0), null the cursor (+0x38),
// finalise the buffer member (sub_141382f20) and drop to the base vtable.
extern "C" char vtbl_141afd418[];
extern "C" char vtbl_141afd468[];
extern "C" char vtbl_141afd3e0[];
extern "C" void bnet_FixedVector_OwnedPointer_Destroy_Inline_82b50(void*);  // 141382b50
extern "C" void std_vector_clear_82fc0(void*);  // 141382fc0
extern "C" void bnet_FixedVector_bnet_OwnedPointer_FreeBlock(void*);  // 141382f20
extern "C" void sub_1413825b0(void** self) noexcept {
    self[0] = vtbl_141afd418;
    self[3] = vtbl_141afd468;
    if (self[4] == self[5])
        bnet_FixedVector_OwnedPointer_Destroy_Inline_82b50(self + 4);
    else
        std_vector_clear_82fc0(self + 4);
    self[7] = 0;
    bnet_FixedVector_bnet_OwnedPointer_FreeBlock(self + 4);
    self[0] = vtbl_141afd3e0;
}
