# BINARY FRONTIER — ROADMAP

## Campaign 00: The Awakening
**Period:** December 2026  
**Objective:** Establish the foundations required to understand Linux binaries and their execution.

### Level 0 — Establish the Base
- [x] Set up Ubuntu Server
- [x] Configure networking
- [x] Configure SSH access
- [ ] Configure Git and GitHub workflow
- [ ] Establish Kali–Ubuntu workflow
- [ ] Complete three-machine workflow

### Level 1 — Memory Has a Structure
- [ ] C data types and memory sizes
- [ ] Pointers and pointer arithmetic
- [ ] Arrays and strings
- [ ] Stack and heap memory
- [ ] Dynamic memory allocation
- [ ] Structures and memory layout
- [ ] Build a Memory Explorer

### Level 2 — Inside the Operating System
- [ ] Processes, PIDs, and process states
- [ ] System calls
- [ ] File descriptors and standard streams
- [ ] Linux permissions
- [ ] GCC compilation stages
- [ ] Explore programs using strace and ltrace
- [ ] Build a Process Investigator

### Level 3 — Speak the Machine's Language
- [ ] Binary and hexadecimal representation
- [ ] CPU registers
- [ ] x86-64 assembly fundamentals
- [ ] Function calls and stack frames
- [ ] GDB debugging and instruction stepping
- [ ] ELF structure
- [ ] Analyze compiled C programs

### Level 4 — First Artifact
**Final Boss: ELF Inspector**

Build a Python CLI utility that can:
- Identify ELF executables
- Detect architecture and bitness
- Parse ELF headers
- Inspect sections and segments
- Identify dynamic dependencies
- Report security properties such as PIE, NX, and RELRO

### Campaign Deliverables
- Working ELF Inspector
- C memory experiments
- Assembly and GDB experiments
- Linux process investigation
- Technical writeups
- Reproducible sample outputs

---

## Campaign 01: Binary Exploitation
**Objective:** Understand and reproduce memory-corruption vulnerabilities in controlled environments.

Planned topics:
- Stack-based buffer overflows
- Calling conventions
- Stack canaries
- NX and ASLR
- Return-oriented programming
- Format-string vulnerabilities
- Heap exploitation fundamentals

## Campaign 02: Reverse Engineering
**Objective:** Understand compiled programs without relying on source code.

Planned topics:
- Static and dynamic analysis
- Ghidra and radare2
- Control-flow reconstruction
- Function identification
- Stripped binaries
- Anti-analysis fundamentals
- Malware analysis foundations

## Campaign 03: Cryptography
**Objective:** Understand cryptographic mechanisms and identify implementation weaknesses.

Planned topics:
- Classical cryptography
- XOR and encoding analysis
- Modular arithmetic
- RSA and ECC
- AES modes
- Hash functions
- Digital signatures
- Cryptographic implementation attacks

## Campaign 04: Network Security and Malware
**Objective:** Understand network attack surfaces and malicious program behaviour.

Planned topics:
- Network protocols
- Packet analysis
- Network reconnaissance
- Service enumeration
- Vulnerability assessment
- Malware behaviour analysis
- Detection and investigation

## Campaign 05: Security Research
**Objective:** Develop independent research and vulnerability-analysis skills.

Planned topics:
- CVE analysis
- Vulnerability reproduction
- Root-cause analysis
- Proof-of-concept development
- Responsible disclosure
- Technical research reports

---

## Parallel Side Quest: AI and Cloud
AI and cloud fundamentals will be developed alongside the main campaigns where relevant to coursework and practical security research. They will support—not replace—the core offensive-security specialization.

## Operating Rules
1. Complete practical missions before unlocking advanced topics.
2. Document experiments and explain observed behaviour.
3. Keep all offensive testing within authorized environments.
4. Prioritize depth over the number of tools used.
5. Review and update this roadmap as skills develop.
