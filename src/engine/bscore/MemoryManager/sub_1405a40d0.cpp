// name: JPEGDecoder::DequantizeBlock  // src: GUESS (confidence: high) (multiplies the 64 coefficients of a block by the 64 bytes of the quantisation table; JPEGDecoder::DecodeImage calls it)
// sub_1405a40d0: multiplies 64 signed 16-bit values in place by 64 unsigned bytes, element by element, truncating each product to 16 bits.

extern "C" void sub_1405a40d0(short* values /* src: GUESS (high) */, const unsigned char* factors /* src: GUESS (high) */) {
    for (int i = 0; i < 64; ++i) {
        values[i] = values[i] * factors[i];
    }
}
