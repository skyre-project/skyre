// name: UI_TextFormat::UI_TextFormat(const UI_TextFormat&)  // src: GUESS (confidence: medium) (copies the 0x34-byte text record of UI_Text with its GString member)
// sub_140132e40 -- copy constructor for a 0x34-byte record (embedded sub-object at +0x18 copied by sub_140cfd1f0).
extern "C" void GString_assign_fd1f0(void*, void*);  // 140cfd1f0
extern "C" unsigned* sub_140132e40(unsigned* d, unsigned* s) {
  d[0] = s[0];
  d[1] = s[1];
  d[2] = s[2];
  d[3] = s[3];
  d[4] = s[4];
  GString_assign_fd1f0(d + 6, s + 6);
  ((unsigned char*)d)[0x20] = ((unsigned char*)s)[0x20];
  ((unsigned char*)d)[0x21] = ((unsigned char*)s)[0x21];
  ((unsigned char*)d)[0x22] = ((unsigned char*)s)[0x22];
  d[9] = s[9];
  d[10] = s[10];
  d[11] = s[11];
  d[12] = s[12];
  return d;
}
