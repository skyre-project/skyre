// name: [thunk]:GASAmpMarker::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASAmpMarker's vtable 141a36da0 in the GFx 3.3.94 library)
// sub_140dc69fc: steps the pointer back by 0x20 bytes and tail-jumps to sub_140dc6ac0, passing the second argument through unchanged.

// sub_140dc6ac0: the function this thunk forwards to; its second argument is the one the caller left in rdx.
extern "C" char* GASAmpMarker_delete(char* a1 /* src: GUESS (high) */, unsigned long long a2 /* src: GUESS (high) (rdx, passed through as received) */);  // 140dc6ac0

extern "C" char* sub_140dc69fc(char* self /* src: GUESS (high) */, unsigned long long flags /* src: GUESS (high) (rdx, passed through as received) */) {
    return GASAmpMarker_delete(self - 0x20, flags);
}
