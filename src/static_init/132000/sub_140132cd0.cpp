// name: std::_Invoker_functor::_Call_140132cd0  // src: GUESS (confidence: medium) (unpacks references and calls the function a reference points at with (handle, uint, pointer, uint): the std::invoke step of a std::function around a plain function)
// sub_140132cd0: indirect tail-call through *a1 with args (*a2 qword, *a3 dword, a4, *a5 dword).
typedef long long (*fn_140132cd0_t)(long long, unsigned int, long long, unsigned int);

extern "C" long long sub_140132cd0(fn_140132cd0_t* a1, long long* a2, unsigned int* a3, long long a4, unsigned int* a5) {
    return (*a1)(*a2, *a3, a4, *a5);
}
