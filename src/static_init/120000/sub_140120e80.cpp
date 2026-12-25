// name: GMemoryFile::Read  // src: LE_MAP (by vtable slot, confidence: high: slot 0xa of GFile; the LE vtable of the class has the same number of slots and this function there)
// Reads up to `size` bytes; returns how many there were.
namespace {

struct MemoryStream {
    char unk0[0x18];
    const char* data;  // 18
    int size;          // 20
    int position;      // 24
};

}  // namespace

extern "C" void* crt_memcpy(void* to, const void* from, unsigned long long size);  // 1415a97ec: memcpy

extern "C" int sub_140120e80(MemoryStream* stream, void* buffer, int size) {
    if (stream->position + size > stream->size)
        size = stream->size - stream->position;
    if (size > 0) {
        crt_memcpy(buffer, stream->data + stream->position, size);
        stream->position += size;
    }
    return size;
}
