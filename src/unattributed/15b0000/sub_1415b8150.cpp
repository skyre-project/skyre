// name: LZ4_compress_fast_extState_Forward  // src: GUESS (confidence: medium) (calls LZ4_compress_fast_extState with 0 as its last argument)
// sub_1415b8150: 5-arg thunk to sub_1415b82a0 with trailing 0 as 6th (stack) arg
extern "C" long long LZ4_compress_fast_extState_b82a0(char*, char*, unsigned char*, int, int, int);  // 1415b82a0

extern "C" long long sub_1415b8150(long long obj /* src: GUESS (low) */, long long name /* src: GUESS (low) */, long long bytes /* src: GUESS (low) */, int mode /* src: GUESS (low) */, int flags /* src: GUESS (low) */) {
    return LZ4_compress_fast_extState_b82a0((char*)obj, (char*)name, (unsigned char*)bytes, mode, flags, 0);
}
