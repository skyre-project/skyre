// name: CallFunctionPointerThunk  // src: GUESS (confidence: low) (calls a pointer from a1[0] with dereferenced a2, a3, a5 and raw a4; a generic thunk)
extern "C" long long sub_140131110(void** a1, long long* a2, unsigned int* a3, long long a4, unsigned int* a5) {
    typedef long long (*Fn)(long long, unsigned int, long long, unsigned int);
    return ((Fn)(*a1))(*a2, *a3, a4, *a5);
}
