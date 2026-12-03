

#include <algorithm>
#include <cstdint>
#include <iostream>
#include <stdexcept>
int index_of(char ch) {
  switch (ch) {
  case 'r':
    return 0;
  case 'o':
    return 1;
  case 'y':
    return 2;
  case 'g':
    return 3;
  case 'b':
    return 4;
  case 'v':
    return 5;
  default:
    throw std::invalid_argument("unknown instruction");
  }
  // [[ unreacheable ]]
  return -1;
}

char robot_next(char ch) {
  switch (ch) {
  case 'r':
    return 'o';
  case 'o':
    return 'y';
  case 'y':
    return 'g';
  case 'g':
    return 'b';
  case 'b':
    return 'v';
  case 'v':
    return 'r';
  default:
    throw std::invalid_argument("unknown instruction");
  }
  // [[ unreacheable ]]
  return -1;
}

#include <string>
int part_one(const std::string &robot_program) {
  char current = 'r';
  int total_distance = 0;
  for (char ch : robot_program) {
    if (ch == current) {
      total_distance += 6;
    } else {
      total_distance += (6 + index_of(ch) - index_of(current)) % 6;
    }
    current = ch;
  }
  return total_distance;
}

int rearrange_sort_order(char ch) {
  switch (ch) {
  case 'r':
    return 6;
  case 'o':
    return 1;
  case 'y':
    return 2;
  case 'g':
    return 3;
  case 'b':
    return 4;
  case 'v':
    return 5;
  default:
    throw std::invalid_argument(std::string("unknown instruction: ") +
                                std::to_string((int)ch));
  }
  // [[ unreacheable ]]
  return -1;
}

int comparator(const void *l,const void *r) {
      return  rearrange_sort_order(*(char*)r)-rearrange_sort_order(*(char*)l) ;
  }

std::string& rearrange(std::string &robot_program) {
  std::qsort(robot_program.data(), robot_program.size(), 1, comparator);
  return robot_program;
}

int main() {
  std::string input = "obovrbrrorbybvborbybobrrbyoryyorbboyrybyyryvbyvoryyboyrbrvoobyrbroryoyobvvyooybbyvorvryvroororoooobbyvyryvboryyvbyvvorrbbryobooovvvyrvbobryyvbrobrrybbryrovbvoorooyrrborbrobrrbyvrryyrooborvrvrvrrrbryroybbrybyorbvyrrrybybrroyborryoyrboobbyybbyyvooryrrbvvborybyrororovyvvroyboybvovovvbrvvvoybbrrryoryrbyrbroboyorboyvvyrvbrvyrorryoovyrbrrobrrooobybbbbbbyoyorryrrovbyybbbyroobbyryroorvbvrrbboyyyrvbobybvybyyrrorbyyyyboyyybvryvoobvybovobrrrovbovrvoyrvvbyobbyorbbrybbyryyvovobororyrvyrrroyyvbyyorrrrrbyyryyoovvrrovobovoyyrobboyobybvryybyybyrbovooyyvrrrbrrybooybrvyyoryyoroyybvyvorvvbyyoyvovbbyrvbovrbyvoyrvbvvooyoryyrrbbbyobovrvvyoyrrbyyrvvbybvyobovbyyvorobrybbrorrbbbrvorvoyyybryrrrrbrobyyyrbbryvvobbbvybvvbrrbbrrrorrvyrbbrrbrrrbvbvbrbbbyvrorvoyovroyyryyvbbyybvoyybbyrobyobrbvbyybyyryrvbyrbrbrbyorybyyorryybrrbrbvyyvbbvyybvyoobyrvbovborbbyoybrrvyyvbyvrborvrbbbryvyryyoyvrvyrvyyrrybrorovovbvvvobooyvrvbyyoyrybrrobbvybvvvbryobboyrbrbyoyvvvboybrbrbbobybyyrbroyvbyvovrvbvbooovovbryobovrrryoryrybrybbvrvyrbvybrbrobobbyovrbbrrbbbryyorrbbvbyyorvvrrbbbborbovvrovvorooorro";
  std::cout
      << part_one(rearrange(input
             ))
      << std::endl;
  }
