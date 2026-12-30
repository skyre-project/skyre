// name: bnet::Uri::SplitPort  // src: GUESS (confidence: medium) (Parses a string-view {len, data}: finds ':' and '/' via memchr and writes the two (ptr,len) result slots)
// locals: src: GUESS (confidence: medium) (named from their use)
// Parses a string-view {len, data}: finds ':' and '/' via memchr and writes the two (ptr,len) result slots.
extern "C" void* SkipScheme_dbbc0(void* p);  // 1413dbbc0
extern "C" void* crt_memchr(const void* p, int c, size_t n);  // 1415a9828

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long* sub_1413dbff0(unsigned long long* out /* src: GUESS (medium) */, const unsigned long long* address /* src: GUESS (low) */) {
    char* start = (char*)address[0];
    char* length = (char*)address[1];
    char* addressPart[3];
    addressPart[0] = start;
    addressPart[1] = length;
    char* colonPos = length + (size_t)start;
    const void* afterScheme = SkipScheme_dbbc0(addressPart);
    char* colon = (char*)crt_memchr(afterScheme, 0x3A, colonPos - (char*)afterScheme);
    char* textEnd = length + (size_t)start;
    if (colon)
        colonPos = colon;
    if (colonPos == textEnd) {
        out[0] = 0;
        out[1] = 0;
        return out;
    }
    char* slash = (char*)crt_memchr(colonPos, 0x2F, textEnd - colonPos);
    char* hostEnd = length + (size_t)start;
    if (slash)
        hostEnd = slash;
    out[0] = (unsigned long long)(colonPos + 1);
    if (hostEnd == textEnd) {
        out[1] = (unsigned long long)start + (unsigned long long)length - (unsigned long long)colonPos - 1;
        return out;
    }
    out[1] = hostEnd - colonPos - 1;
    return out;
}
