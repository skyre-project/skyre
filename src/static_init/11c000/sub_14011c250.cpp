// name: std::_Invoker_functor::_Call_14011c250  // src: GUESS (confidence: medium) (unpacks references and calls the function a reference points at with (handle, uint, pointer, uint): the std::invoke step of a std::function around a plain function)
// sub_14011c250: indirect forwarder, returns (*a1)(*a2, *a3, a4, *a5).
typedef long long (*Fn14011c250)(long long, unsigned int, long long, unsigned int);

extern "C" long long sub_14011c250(Fn14011c250* a1, long long* a2, unsigned int* a3, long long a4, unsigned int* a5) {
    return (*a1)(*a2, *a3, a4, *a5);
}
