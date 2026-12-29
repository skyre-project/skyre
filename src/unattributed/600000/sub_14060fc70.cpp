// name: ScanPluginDirectoryAndFinalize  // src: GUESS (confidence: low) (zeroes a byte, calls ScanPluginDirectory with flag 0, then tail-jumps to an unknown routine)
// sub_14060fc70: zero a stack byte, call sub_14060fc90(a1,&b,0), then tail-jump to sub_14095b110.
extern "C" void ScanPluginDirectory(void* dirPath, char* out, int flag);  // 14060fc90
extern "C" void MainMenu_SendMenuProperties_On_5b110();  // 14095b110

extern "C" void sub_14060fc70(void* context /* src: GUESS (low) */) {
    char out_byte = 0;  // src: GUESS (medium) (zeroed buffer passed as out param)
    ScanPluginDirectory(context, &out_byte, 0);
    return MainMenu_SendMenuProperties_On_5b110();
}
