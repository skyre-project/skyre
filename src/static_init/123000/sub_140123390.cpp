// name: std::_Invoker_functor::_Call_140123390  // src: GUESS (confidence: medium) (unpacks references and calls the function a reference points at with (handle, uint, pointer, uint): the std::invoke step of a std::function around a plain function)
// sub_140123390: forwards (*a1)(*a2, *a3, a4, *a5) as a tail call.
typedef long long (*FnThunk140123390)(unsigned long long, unsigned int, long long, unsigned int);

extern "C" long long sub_140123390(void** callTarget /* src: GUESS (low) */, unsigned long long* a2, unsigned int* a3, long long a4, unsigned int* a5) {
    return ((FnThunk140123390)(*callTarget))(*a2, *a3, a4, *a5);
}
