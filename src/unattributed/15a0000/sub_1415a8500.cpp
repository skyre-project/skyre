// name: CRT_InitFmodeFromDefault  // src: GUESS (confidence: low) (tail-calls _set_fmode with the result of a helper; CRT startup thunk shape)
// sub_1415a8500: calls sub_1415a96e0() and tail-jumps to _set_fmode with its result.
extern "C" unsigned int Return16384();  // 1415a96e0
extern "C" int crt_set_fmode(int);  // 1415a9c4e

extern "C" int sub_1415a8500() {
    return crt_set_fmode((int)Return16384());
}
