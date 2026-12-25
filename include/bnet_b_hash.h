// bnet_b_hash.h -- LibTomCrypt's MD5, SHA-1 and SHA-256: collecting 64-byte blocks, and the padding at the end. The three only differ in
// the size of their state and in the order of the bytes. Parameter and file names src: EXE (the texts of its assertions);
// src: GUESS (confidence: high) (the library and the algorithms; from what the code does)
#pragma once
#include <string.h>

extern "C" void crypt_argchk(const char* message, const char* file, int line);  // 141444380: reports a failed assertion

namespace tomcrypt {

constexpr int kOk = 0;
constexpr int kInvalidArgument = 16;
constexpr int kHashOverflow = 25;
constexpr unsigned int kBlockSize = 64;
constexpr unsigned int kLengthPlace = 56;  // the last 8 bytes of the last block are the length

// The offsets behind `state` depend on the number of its words.
template <size_t kWords> struct HashState {
    unsigned long long length;  // in bits
    unsigned int state[kWords];
    unsigned int curlen;
    unsigned char buf[kBlockSize];
};
using Md5State = HashState<4>;
using Sha1State = HashState<5>;
using Sha256State = HashState<8>;
static_assert(offsetof(Md5State, curlen) == 0x18 && offsetof(Md5State, buf) == 0x1C, "MD5 state layout");
static_assert(offsetof(Sha1State, curlen) == 0x1C && offsetof(Sha1State, buf) == 0x20, "SHA-1 state layout");
static_assert(offsetof(Sha256State, curlen) == 0x28 && offsetof(Sha256State, buf) == 0x2C, "SHA-256 state layout");

template <class State> using Compress = int (*)(State* md, const unsigned char* block);

// Adds bytes to the hash. Whole blocks are taken straight from `in`, the rest waits in the state's buffer.
template <class State>
__forceinline int Process(State* md, const unsigned char* in, unsigned int inlen, const char* file, int line, Compress<State> compress) {
    if (!md)
        crypt_argchk("md != NULL", file, line);
    if (!in)
        crypt_argchk("in != NULL", file, line);
    if (md->curlen > kBlockSize)
        return kInvalidArgument;
    if (md->length + inlen < md->length)
        return kHashOverflow;

    while (inlen > 0) {
        if (md->curlen == 0 && inlen >= kBlockSize) {
            const int error = compress(md, in);
            if (error != kOk)
                return error;
            md->length += kBlockSize * 8;
            in += kBlockSize;
            inlen -= kBlockSize;
            continue;
        }
        const unsigned int room = kBlockSize - md->curlen;
        const unsigned int size = inlen < room ? inlen : room;
        memcpy(md->buf + md->curlen, in, size);
        md->curlen += size;
        in += size;
        inlen -= size;
        if (md->curlen == kBlockSize) {
            const int error = compress(md, md->buf);
            if (error != kOk)
                return error;
            md->length += kBlockSize * 8;
            md->curlen = 0;
        }
    }
    return kOk;
}

// Ends the data with a bit that is set, then zeros up to the place of the length. Uses another block if this one has no room.
template <class State> __forceinline void AddPadding(State* md, Compress<State> compress) {
    md->length += md->curlen * 8;
    md->buf[md->curlen] = 0x80;
    ++md->curlen;
    if (md->curlen > kLengthPlace) {
        while (md->curlen < kBlockSize) {
            md->buf[md->curlen] = 0;
            ++md->curlen;
        }
        compress(md, md->buf);
        md->curlen = 0;
    }
    while (md->curlen < kLengthPlace) {
        md->buf[md->curlen] = 0;
        ++md->curlen;
    }
}

// Writes a number with its highest byte first.
template <class T> __forceinline void StoreBigEndian(unsigned char* out, T value) {
    for (size_t i = 0; i < sizeof(T); ++i)
        out[i] = (unsigned char)(value >> 8 * (sizeof(T) - 1 - i));
}

// The end of both SHA algorithms: pads, adds the length and writes the state as the result.
template <size_t kWords>
__forceinline int DoneBigEndian(HashState<kWords>* md, unsigned char* out, const char* file, int line, Compress<HashState<kWords>> compress) {
    if (!md)
        crypt_argchk("md != NULL", file, line);
    if (!out)
        crypt_argchk("out != NULL", file, line + 1);
    if (md->curlen >= kBlockSize)
        return kInvalidArgument;
    AddPadding(md, compress);
    StoreBigEndian(md->buf + kLengthPlace, md->length);
    compress(md, md->buf);
    for (size_t i = 0; i < kWords; ++i)
        StoreBigEndian(out + 4 * i, md->state[i]);
    return kOk;
}

}  // namespace tomcrypt
