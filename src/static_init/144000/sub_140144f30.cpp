// name: std::_Invoke_ret_140144f30  // src: GUESS (confidence: medium) (unpacks references and calls the given function with (handle, uint, pointer, uint): the std::invoke step of a std::function around a plain function)
extern "C" long long sub_140144f30(long long (*function /* src: GUESS (medium) */)(long long, unsigned int, long long, unsigned int),
                                   long long* a2, unsigned int* a3, long long a4, unsigned int* a5) {
    return function(*a2, *a3, a4, *a5);
}
