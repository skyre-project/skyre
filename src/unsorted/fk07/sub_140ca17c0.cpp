// name: `anonymous namespace'::extractAndAdvanceString  // src: FO4_PDB (`anonymous namespace'::extractAndAdvanceString, Diaphora best match (Same nodes, edges, loops and strongly connected components, ratio 1.000), agrees with candidate rank 1)
// Reads a null-terminated string from base + *offset and advances *offset aligned to 4 bytes.
extern "C" const char* sub_140ca17c0(const char* base, int* offset) {
    const char* str = base + *offset;
    unsigned int len = 0;
    for (const char* p = str; *p != '\0'; ++p) {
        ++len;
    }
    ++len;
    while ((len & 3) != 0) {
        ++len;
    }
    *offset += len;
    return str;
}
