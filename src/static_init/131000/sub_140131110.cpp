// name: CallFunctionPointerThunk  // src: GUESS (confidence: low) (calls a pointer from a1[0] with dereferenced a2, a3, a5 and raw a4; a generic thunk)
extern "C" long long sub_140131110(void** callTarget /* src: GUESS (low) */, long long* a2, unsigned int* a3, long long a4, unsigned int* a5) {
    typedef long long (*Fn)(long long, unsigned int, long long, unsigned int);
    return ((Fn)(*callTarget))(*a2, *a3, a4, *a5);
}
