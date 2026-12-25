// name: std_copy_memmove_dest  // src: GUESS (confidence: medium) (computes byte count from first/last, memmove-copies to dest, returns dest+n)
// Copies [first,last) to dest via memmove alias and returns dest+n.
extern "C" void* crt_memmove(void* dst, const void* src, unsigned long long n);  // 1415a97f2

extern "C" char* sub_140138e10(char* first, char* last, char* dest) {
    unsigned long long n = (unsigned long long)(last - first);
    crt_memmove(dest, first, n);
    return dest + n;
}
