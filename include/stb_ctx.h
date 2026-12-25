// stb_ctx.h -- stb_image-style reader context / JPEG state layout recovered from the retail binary
// (bsa4-local; Skyrim statically links an stb_image-derived JPEG decoder).
#pragma once

struct stbi_ctx {
  unsigned int img_x, img_y;                                          // +0x00
  int img_n, img_out_n;                                               // +0x08
  int (*read)(void* user, char* data, int size);                      // +0x10  io.read
  void (*skip)(void* user, int n);                                    // +0x18
  int (*eof)(void* user);                                             // +0x20
  void* io_user_data;                                                 // +0x28
  int read_from_callbacks;                                            // +0x30
  int buflen;                                                         // +0x34
  unsigned char buffer_start[0x80];                                   // +0x38
  unsigned char* img_buffer;                                          // +0xb8
  unsigned char* img_buffer_end;                                      // +0xc0
};

struct stbi_jpeg_head {
  stbi_ctx* s;                                                        // +0x0
};

static __forceinline void stbi_refill_buffer(stbi_ctx* s) {
  int n = (s->read)(s->io_user_data, (char*)s->buffer_start, s->buflen);
  if (n == 0) {
    s->read_from_callbacks = 0;
    s->img_buffer = s->buffer_start;
    s->img_buffer_end = s->buffer_start + 1;
    *s->img_buffer = 0;
  } else {
    s->img_buffer = s->buffer_start;
    s->img_buffer_end = s->buffer_start + n;
  }
}

static __forceinline unsigned char stbi_get8(stbi_ctx* s) {
  if (s->img_buffer < s->img_buffer_end) return *s->img_buffer++;
  if (s->read_from_callbacks) {
    stbi_refill_buffer(s);
    return *s->img_buffer++;
  }
  return 0;
}
