// name: std::_Invoker_functor::_Call_140142b80  // src: GUESS (confidence: medium) (unpacks references and calls the function a reference points at with (handle, uint, pointer, uint): the std::invoke step of a std::function around a plain function)
// sub_140142b80: indirect tail-call thunk; forwards (*a2, *a3, a4, *a5) to *a1 via jmp.
extern "C" long long sub_140142b80(long long (**function /* src: GUESS (medium) */)(void*, unsigned int, long long, unsigned int), void** a2, unsigned int* a3, long long a4, unsigned int* a5) {
    return (*function)(*a2, *a3, a4, *a5);
}
