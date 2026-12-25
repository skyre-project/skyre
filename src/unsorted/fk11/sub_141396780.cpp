// name: fk11_IsFlag49SetAndFlag48Clear  // src: GUESS (confidence: low) (returns byte at +0x49 set AND byte at +0x48 clear; no class or callers identify it)
// Checks if the byte flag at +0x49 is set and the byte flag at +0x48 is clear.
extern "C" bool sub_141396780(const char* a1) {
    return a1[0x49] && !a1[0x48];
}
