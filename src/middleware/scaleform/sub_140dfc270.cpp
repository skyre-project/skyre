// name: GFxFontManager_GetStyleName  // src: GUESS (confidence: medium) (gives the text for the bold and italic flags of a font; the messages of the font search print it)
// sub_140dfc270 -- map a flags word to one of the retail string-pointer globals (0x1420ce010..048):
// 0 -> ce010; bit 4 set: (bits 0|1)==3 -> ce048, bit 1 -> ce038, bit 0 -> ce040, else ce030;
// bit 4 clear: (bits 0|1)==3 -> ce028, bit 1 -> ce018, bit 0 -> ce020, else ce010.
extern "C" char* DAT_1420ce010;
extern "C" char* DAT_1420ce018;
extern "C" char* DAT_1420ce020;
extern "C" char* DAT_1420ce028;
extern "C" char* DAT_1420ce030;
extern "C" char* DAT_1420ce038;
extern "C" char* DAT_1420ce040;
extern "C" char* DAT_1420ce048;

extern "C" char* sub_140dfc270(int flags) {
    if (!flags)
        return DAT_1420ce010;
    int low = flags & 3;
    if (flags & 0x10) {
        if (low == 3)
            return DAT_1420ce048;
        if (flags & 2)
            return DAT_1420ce038;
        return (flags & 1) ? DAT_1420ce040 : DAT_1420ce030;
    }
    if (low == 3)
        return DAT_1420ce028;
    if (flags & 2)
        return DAT_1420ce018;
    return (flags & 1) ? DAT_1420ce020 : DAT_1420ce010;
}
