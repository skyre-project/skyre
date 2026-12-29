// name: bnet::Uri::SplitPort  // src: GUESS (confidence: medium) (Parses a string-view {len, data}: finds ':' and '/' via memchr and writes the two (ptr,len) result slots)
// locals: src: GUESS (confidence: medium) (named from their use)
// Parses a string-view {len, data}: finds ':' and '/' via memchr and writes the two (ptr,len) result slots.
extern "C" void* SkipScheme_dbbc0(void* p);  // 1413dbbc0
extern "C" void* crt_memchr(const void* p, int c, size_t n);  // 1415a9828

extern "C" unsigned long long* sub_1413dbff0(unsigned long long* a1, const unsigned long long* address /* src: GUESS (low) */) {
    char* start = (char*)address[0];
    char* length = (char*)address[1];
    char* addressPart[3];
    addressPart[0] = start;
    addressPart[1] = length;
    char* v5 = length + (size_t)start;
    const void* afterScheme = SkipScheme_dbbc0(addressPart);
    char* colon = (char*)crt_memchr(afterScheme, 0x3A, v5 - (char*)afterScheme);
    char* textEnd = length + (size_t)start;
    if (colon)
        v5 = colon;
    if (v5 == textEnd) {
        a1[0] = 0;
        a1[1] = 0;
        return a1;
    }
    char* slash = (char*)crt_memchr(v5, 0x2F, textEnd - v5);
    char* hostEnd = length + (size_t)start;
    if (slash)
        hostEnd = slash;
    a1[0] = (unsigned long long)(v5 + 1);
    if (hostEnd == textEnd) {
        a1[1] = (unsigned long long)start + (unsigned long long)length - (unsigned long long)v5 - 1;
        return a1;
    }
    a1[1] = hostEnd - v5 - 1;
    return a1;
}
