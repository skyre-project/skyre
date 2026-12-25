// name: MagicItem::UnloadWrapper  // src: GUESS (confidence: low) (tail-call thunk into MagicItem::Unload with the flag set; the wrapper's own name is not known)
// sub_140a33f50: passes its third argument to sub_140150df0 (MagicItem::Unload) with the flag argument set to true, and tail-jumps there.

extern "C" void MagicItem_Unload(void* self /* src: GUESS (high) */, bool flag /* src: GUESS (high) */);  // 140150df0

extern "C" void sub_140a33f50(void* unused1 /* src: GUESS (high) */, void* unused2 /* src: GUESS (high) */, void* object /* src: GUESS (high) */) {
    MagicItem_Unload(object, true);
}
