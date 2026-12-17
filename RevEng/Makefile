#
# NetworkIV.sr
#   NetworkIV.rb
#   NetworkIV.lst
#   NetworkIV.dmp
#
# tape_nw4_test3_read1.txt
#   test3.rb
#   test3.dmp
#   test3.sr
#
# test3_re.sr
#   test3_re.rb
#   test3_re.lst
#   test3_re.dmp
#
# final.sr
#   final.rb
#   final.lst
#   final.dmp
#
# tape_nw4_final_program_obj_read1.txt 
#   tape.rb
#   tape.dmp
#
# new.sr
#   new.rb
#   new.lst

all:  NetworkIV test3 test3_re final new



# NetworkIV -- reconstructed source for original

.PSUEDO: NetworkIV

NetworkIV: NetworkIV.dmp

NetworkIV.rb NetworkIV.lst &: NetworkIV.sr
	nova assemble.ini NetworkIV

NetworkIV.dmp: NetworkIV.rb dumpObj
	./dumpObj < NetworkIV.rb | sort -n > NetworkIV.dmp



# test3 -- source from disassembly of test3 paper tape

.PSUEDO: test3

test3: test3.dmp test3.dmp test3.sr

test3.rb : txt2rb
	./txt2rb < ../Code/tape_nw4_test3_read1.txt > test3.rb

test3.dmp : test3.rb dumpObj
	./dumpObj < test3.rb > test3.dmp

test3.sr : test3.rb obj2src
	./obj2src < test3.rb > test3.sr


# test3_re -- Annotated version of test3.sr

.PSUEDO: test3_re

test3_re: test3_re.dmp test3_re.dmp test3_re.sr

test3_re.rb test3_re.lst : test3_re.sr
	nova assemble.ini test3_re

test3_re.dmp : test3_re.rb dumpObj test3.dmp
	./dumpObj < test3_re.rb > test3_re.dmp
	cmp test3.dmp test3_re.dmp


# final -- reconstructed final

.PSUEDO: final

final : final.dmp

final.rb final.lst &: final.sr
	nova assemble.ini final

final.dmp : final.rb dumpObj
	./dumpObj < final.rb | sort -n > final.dmp


# new -- Release 6 of NetworkIV

.PSUEDO: new

new : new.rb new.lst

new.rb new.lst &: new.sr
	nova assemble.ini new

# tape -- final version from tape

.PSUEDO: tape

tape: tape.dmp

tape.rb : 
	./txt2rb < ../Code/tape_nw4_final_program_obj_read1.txt > tape.rb

tape.dmp : tape.rb dumpObj
	./dumpObj < tape.rb | sort -n > tape.dmp



.PSUEDO: diff diff_final

diff: diff_final

diff_final : final.dmp tape.dmp
	xxdiff final.dmp tape.dmp &



dumpObj : dumpObj.c
obj2src : obj2src.c



clean :
	rm -f NetworkIV.rb NetworkIV.lst NetworkIV.dmp
	rm -f test3.rb test3.dmp test3.sr
	rm -f test3_re.rb test3_re.lst test3_re.dmp
	rm -f final.rb final.lst final.dmp
	rm -f tape.rb tape.dmp
	rm -f dumpObj txt2rb obj2src loc2xy
	rm -f new.lst new.rb
