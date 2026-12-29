// name: UninitializedMoveRecords  // src: GUESS (confidence: medium) (moves 0x58-byte records into uninitialized dest, emptying source vectors, then calls backout destroy)
// sub_14013cf00 -- uninitialized-move of 0x58-byte records [first,last) to `dest`: scalar/float fields are
// copied, the embedded std::vector (+0x28..+0x40) is moved (source emptied), then the tail fields copied;
// finishes with sub_14013c6e0(end,end) (empty backout destroy) and returns the new end.
struct Opaque_14013cf00_unusedArg;
extern "C" void UI_MarkdownText_DestroyRecordRange(void* first, void* last);  // 14013c6e0

namespace {
struct Rec {
  unsigned int a0, a1;
  float f2, f3, f4;
  unsigned int a5;
  float f6, f7, f8;
  unsigned int a9;
  unsigned long long v0, v1, v2;
  unsigned char b;
  unsigned long long q;
  unsigned int d;
};
}  // namespace

extern "C" Rec* sub_14013cf00(Opaque_14013cf00_unusedArg*, Rec* first, Rec* last, Rec* dest) {
  Rec* d = dest;
  if (first != last) {
    Rec* s = first;
    do {
      d->a0 = s->a0;
      d->a1 = s->a1;
      d->f2 = s->f2;
      d->f3 = s->f3;
      d->f4 = s->f4;
      d->a5 = s->a5;
      d->f6 = s->f6;
      d->f7 = s->f7;
      d->f8 = s->f8;
      d->a9 = s->a9;
      d->v0 = 0;
      d->v1 = 0;
      d->v2 = 0;
      d->v0 = s->v0;
      d->v1 = s->v1;
      d->v2 = s->v2;
      s->v0 = 0;
      s->v1 = 0;
      s->v2 = 0;
      d->b = s->b;
      d->q = s->q;
      d->d = s->d;
      d++;
      s++;
    } while (s != last);
  }
  UI_MarkdownText_DestroyRecordRange(d, d);
  return d;
}
