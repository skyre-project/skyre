// name: ObjectThunk_14137a974  // src: GUESS (confidence: low) (a 9-byte thunk that adjusts the object pointer by 0x18 and jumps to sub_14137aa20; the class is not known)
// sub_14137a974: subtracts 0x18 from the first argument and tail-calls sub_14137aa20 with the rest of the arguments unchanged.

extern "C" void* bnet_BaseFileDownloader_delete(void* self, unsigned char flags);  // 14137aa20

extern "C" void* sub_14137a974(char* self /* src: GUESS (high) (object pointer; the 0x18 offset is the base-class sub-object) */,
                               unsigned long long flags /* src: GUESS (high) (second argument register, passed on) */) {
    return bnet_BaseFileDownloader_delete(self - 0x18, (unsigned char)flags);
}
