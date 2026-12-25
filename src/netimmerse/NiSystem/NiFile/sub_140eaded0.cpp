// name: NiFile::IsDirectory  // src: GUESS (confidence: medium) (calls GetFileAttributesA on a path, returns false on error, else tests FILE_ATTRIBUTE_DIRECTORY bit)
// sub_140eaded0 -- true when `path` exists and is a directory (FILE_ATTRIBUTE_DIRECTORY).
extern "C" __declspec(dllimport) unsigned long __stdcall GetFileAttributesA(const char* path /* src: GUESS (high) */);

extern "C" bool sub_140eaded0(const char* path /* src: GUESS (high) */) {
    unsigned long attributes = GetFileAttributesA(path);  // src: GUESS (high)
    if (attributes == 0xFFFFFFFFul) return false;
    return (unsigned char)(attributes >> 4) & 1;
}
